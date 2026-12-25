<?php
declare(strict_types=1);
/**
 * VrelonXML — PHP 8.x FFI Integration Example (Zero Composer Dependencies).
 */
$libPath = getenv('RENDERLABELS_SDK_LIB') ?: './vrelonxml_ffi.so';
if (!is_file($libPath)) {
    echo "VrelonXML PHP FFI Demo — Set RENDERLABELS_SDK_LIB to vrelonxml_ffi.dll/.so\n";
    exit(0);
}
$ffi = FFI::cdef("const char* vrelonxml_version(void);", $libPath);
echo "VrelonXML Engine Version: " . FFI::string($ffi->vrelonxml_version()) . "\n";
