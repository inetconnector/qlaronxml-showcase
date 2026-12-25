#!/usr/bin/env python3
"""VrelonXML 1.0 — Python ctypes Demo (XPath 3.1 + Exclusive C14N)."""
import ctypes, os
from pathlib import Path

def main() -> None:
    lib_path = os.environ.get("VRELONXML_LIB", "vrelonxml_ffi.dll")
    if not Path(lib_path).is_file():
        print("Set VRELONXML_LIB to vrelonxml_ffi.dll/.so (download: https://renderlabels.com/vrelonxml/)")
        return
    lib = ctypes.CDLL(lib_path)
    lib.vrelonxml_xpath_json.argtypes = [ctypes.c_char_p, ctypes.c_size_t, ctypes.c_char_p, ctypes.c_size_t, ctypes.c_int]
    lib.vrelonxml_xpath_json.restype = ctypes.c_void_p
    lib.vrelonxml_free_string.argtypes = [ctypes.c_void_p]
    xml, expr = b"<order id='ORD-2026'><item price='990.00'/></order>", b"//item/@price"
    p = lib.vrelonxml_xpath_json(xml, len(xml), expr, len(expr), 31)
    print(ctypes.string_at(p).decode())
    lib.vrelonxml_free_string(p)

if __name__ == "__main__":
    main()
