// 功能：调度让出辅助(yield_to)：关闭中断后检查全局调度器状态 DAT_c0809868 是否等于1，不等则 software_udf(2,...) 崩溃，否则返回 -3(0xfffffffd)；其余调度让出逻辑在该反编译版本中被识别为不可达块移除。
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
