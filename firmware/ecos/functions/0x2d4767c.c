// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02d476a0，根据条件分支处理，使用常量 0x02d4769c，返回处理结果。
// 名称：FUN_ram_02d4767c
// 地址：0x2d4767c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4767c(uint param_1)

{
  undefined4 uVar1;

  if (param_1 < 8) {
                    /* WARNING: Could not recover jumptable at 0x02d4769c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&DAT_ram_02d476a0 + *(ushort *)(&DAT_ram_02d476a0 + param_1 * 2)))();
    return uVar1;
  }
  return 0;
}
