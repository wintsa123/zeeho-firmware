// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1caac、FUN_00f33d8c，操作全局量 DAT_00f98054、DAT_00f5ca4c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f3e860
// 地址：0xf3e860
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f3e860(int param_1,undefined3 param_2)

{
  int iVar1;
  undefined4 uStack_c;

  uStack_c = CONCAT13((char)param_2,param_2);
  if ((param_1 == 0) || (*(int *)(&DAT_00f98054 + param_1 * 4) != 0)) {
    iVar1 = FUN_00f1caac();
    if ((iVar1 != 0) && (param_1 == 0)) {
      FUN_00f33d8c((int)&uStack_c + 3);
    }
    do {
    } while ((*(uint *)(*(int *)(&DAT_00f5ca4c + param_1 * 4) + 4) & 1) == 0);
    **(uint **)(&DAT_00f5ca4c + param_1 * 4) = uStack_c >> 0x18;
  }
  return;
}
