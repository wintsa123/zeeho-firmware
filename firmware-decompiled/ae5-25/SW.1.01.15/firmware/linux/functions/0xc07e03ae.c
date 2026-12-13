// 功能：功能未能确认；可见对 cpu_architecture、hook_fault_code 的调用。
// 名称：exceptions_init
// 地址：0xc07e03ae
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 exceptions_init(void)

{
  int iVar1;

  iVar1 = cpu_architecture();
  if (7 < iVar1) {
    hook_fault_code(4,0xc0412ca5,0xb,0x30001,"I-cache maintenance fault");
  }
  iVar1 = cpu_architecture();
  if (8 < iVar1) {
    hook_fault_code(3,0xc04129b9,0xb,0x30001,"section access flag fault");
    hook_fault_code(6,0xc04129b9,0xb,0x30001,"section access flag fault");
  }
  return 0;
}
