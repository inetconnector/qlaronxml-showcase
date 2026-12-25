/** VrelonXML TypeScript / WASM API Definitions */
export type VrelonXmlEventName = "document_loaded" | "xpath_evaluated" | "property_changed" | "security_warning";

export interface XmlSession {
  readonly version: string;
  on(event: VrelonXmlEventName, handler: (payload: Record<string, unknown>) => void): void;
  setProperty(key: string, value: string): void;
  load(xmlText: string): string;
  xpath(expr: string): string;
  close(): void;
}
