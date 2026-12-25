<p align="right">
  <strong>🇺🇸 English</strong> · <a href="./README.de.md">🇩🇪 Deutsch</a>
</p>

# VrelonXML (`v1.0.0`) — Official Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/vrelonxml/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/vrelonxml/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vrelonxml-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust XML 1.0/1.1, C14N, XSD 1.1, RELAX NG, XPath/XQuery 3.1 & XSLT 3.0 SDK**
>
> 🌐 **Product Page:** https://renderlabels.com/vrelonxml/ · 📖 **Manual:** https://renderlabels.com/vrelonxml/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vrelonxml/#playground

![VrelonXML Preview](./samples/previews/preview.svg)

## Overview & Core Capabilities

- XML 1.0/1.1 parser & Canonical XML 1.1 (C14N) with fail-closed XXE/SSRF protection
- XSD 1.0/1.1 schema validation with PSVI and RELAX NG validation
- XPath 3.1, XQuery 3.1, XSLT 3.0 transformation, and Open Schematron (SVRL) engine
- Zero external C libraries (replaces libxml2/libxslt/JVM Saxon in memory-safe Rust)

- **Supported Platforms:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Language Bindings:** `C, C++, C#/.NET, Go, Python, Node.js/WASM, PHP, Java, Rust`
- **Offline Licensing:** RFC 8032 Ed25519 (`VRELONXML1.0-1....`) — zero phone-home, zero telemetry, 100% air-gap ready.

## Industry Use Cases & Enterprise Scenarios

| Industry / Use Case | Typical Production Workflow |
|---|---|
| **Security-First XML Parsing** | Fail-closed XXE, DTD entity expansion & SSRF protection for untrusted feeds |
| **Schema Conformance** | W3C XSD 1.0/1.1 (100 % W3C XSTS), OASIS RELAX NG (100 %) & Open Schematron |
| **Query & Transform Pipelines** | XPath 3.1, XQuery 3.1 & XSLT 3.0 in native Rust without JVM overhead |
| **Canonical XML (C14N)** | Deterministic XML canonicalization for financial & government message audits |

## 60-Second Quickstart

```bash
# 1. Clone this showcase repository
git clone https://github.com/renderlabels/vrelonxml-showcase.git
cd vrelonxml-showcase

# 2. Download the official multi-architecture SDK archive from renderlabels.com
#    https://renderlabels.com/vrelonxml/vrelonxml-sdk-1.0.0.zip

# 3. Run the Python quickstart
python examples/python/quickstart.py

# 4. Run the enterprise scenario demo
python examples/scenarios/enterprise_scenario.py
```

## Integration Architecture

```mermaid
flowchart LR
  In["Synthetic Input<br/>samples/inputs/order.xml"] --> App["Host Application<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stable C-ABI / WASM-ABI<br/>VrelonXML v1.0.0"]
  ABI --> Out["Deterministic Output<br/>SVG / PDF / JSON / Validation"]
```

See [docs/ARCHITECTURE.md](./docs/ARCHITECTURE.md) for integration details.

## Verified Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Interface | p50 | p95 | Throughput |
|---|---|---:|---:|---:|
| XML 1.0 Parse + Infoset (40 items) | `Python ctypes -> vrelonxml_ffi.dll` | 249.5 µs | 281.3 µs | **3,978.0 ops/s** |
| Canonical XML 1.1 (C14N) | `Python ctypes -> vrelonxml_ffi.dll` | 301.3 µs | 326.4 µs | **3,318.6 ops/s** |
| XSD 1.1 Compile + Validate + PSVI | `Python ctypes -> vrelonxml_ffi.dll` | 506.5 µs | 577.8 µs | **2,061.4 ops/s** |
| XSLT 3.0 Compile + Transform | `Python ctypes -> vrelonxml_ffi.dll` | 190.0 µs | 195.6 µs | **5,253.5 ops/s** |

## Standards, Conformance & Scope Boundaries

| Standard / Specification | Status |
|---|---|
| `W3C XML 1.0/1.1` | Implemented / Profile Verified |
| `Canonical XML 1.1 (C14N)` | Implemented / Profile Verified |
| `W3C XSD 1.0/1.1` | Implemented / Profile Verified |
| `OASIS RELAX NG` | Implemented / Profile Verified |
| `W3C XPath 3.1` | Implemented / Profile Verified |
| `W3C XQuery 3.1` | Implemented / Profile Verified |
| `W3C XSLT 3.0` | Implemented / Profile Verified |
| `OPEN_SCHEMATRON_CORE_SVRL_V1` | Implemented / Profile Verified |

**Transparent Scope Boundaries:**
- Implements open profile OPEN_SCHEMATRON_CORE_SVRL_V1 (excludes commercial ISO/IEC 19757-3:2025 full text).
- Excludes XQuery Update/FT, XMLSig/XMLEnc, XSL-FO, EXI, and XPath/XQuery 4.x.
- Network HTTP XInclude is blocked by default via XXE/SSRF guard.
- No macOS .dylib binary shipped.

## Licensing, 14-Day Trial Key & Official Links

- **Showcase Demo Code in this Repo:** MIT License ([LICENSE](./LICENSE))
- **Commercial SDK Binaries & 14-Day Trial Key:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vrelonxml-1.0.0.cdx.json
- **Umbrella Suite Hub (All 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
