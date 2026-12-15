// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_02d74334，根据条件分支处理，使用常量 0x02d74330、0xffffffff，返回处理结果。
// 名称：FUN_ram_02d74310
// 地址：0x2d74310
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d74310(byte *param_1)

{
  undefined4 uVar1;

  if (*param_1 < 5) {
                    /* WARNING: Could not recover jumptable at 0x02d74330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar1 = (*(code *)(&DAT_ram_02d74334 + (byte)(&DAT_ram_02d74334)[*param_1]))();
    return uVar1;
  }
  return 0xffffffff;
}
