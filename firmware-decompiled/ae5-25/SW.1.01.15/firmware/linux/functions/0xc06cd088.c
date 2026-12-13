// 功能：功能未能确认；可见对 disableIRQinterrupts、software_udf 的调用。
// 名称：yield_to
// 地址：0xc06cd088
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc06cd0b4) */
/* WARNING: Removing unreachable block (ram,0xc06cd0ba) */
/* WARNING: Removing unreachable block (ram,0xc06cd0ca) */
/* WARNING: Removing unreachable block (ram,0xc06cd0d2) */
/* WARNING: Removing unreachable block (ram,0xc06cd0c0) */
/* WARNING: Removing unreachable block (ram,0xc06cd0d8) */
/* WARNING: Removing unreachable block (ram,0xc06cd0e8) */

undefined4 yield_to(void)

{
  code *pcVar1;

  disableIRQinterrupts();
  if (DAT_c0809868 != 1) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc06cd0f2);
    (*pcVar1)();
  }
  return 0xfffffffd;
}
