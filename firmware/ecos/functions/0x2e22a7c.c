// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02e22aa8，根据条件分支处理，使用常量 0x40000、0x02e22aa6。
// 名称：FUN_ram_02e22a7c
// 地址：0x2e22a7c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e22a7c(uint param_1)

{
  uint uVar1;

  uVar1 = (param_1 ^ 0x40000) - 2;
  if (uVar1 < 0x19) {
                    /* WARNING: Could not recover jumptable at 0x02e22aa6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(&DAT_ram_02e22aa8 + *(ushort *)(&DAT_ram_02e22aa8 + uVar1 * 2)))();
    return;
  }
  return;
}
