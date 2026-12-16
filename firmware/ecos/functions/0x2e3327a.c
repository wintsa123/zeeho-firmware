// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1ee08。
// 名称：FUN_ram_02e3327a
// 地址：0x2e3327a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3327a(uint param_1,undefined1 *param_2,undefined1 *param_3,undefined4 *param_4,
                     undefined4 *param_5)

{
  int iVar1;
  int unaff_gp;

  if (param_1 < 2) {
    iVar1 = unaff_gp + -0x1ee08 + param_1 * 0xc;
    *param_2 = *(undefined1 *)(iVar1 + 0x3c);
    *param_3 = *(undefined1 *)(iVar1 + 0x3d);
    *param_4 = *(undefined4 *)(iVar1 + 0x40);
    *param_5 = *(undefined4 *)(iVar1 + 0x44);
    return;
  }
  return;
}
