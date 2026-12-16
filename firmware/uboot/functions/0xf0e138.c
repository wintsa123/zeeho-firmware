// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f56bdc、FUN_00f57ed8、FUN_00f0e090、FUN_00f0e0e0，操作全局量 DAT_00f727e8、DAT_00f5bdd0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f0e138
// 地址：0xf0e138
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0e138(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  local_1c = 0;
  local_20 = param_1;
  FUN_00f56bdc(param_1,0,uStack_18,uStack_14,0,&local_24,&DAT_00f727e8,0);
  if (local_24 != 0) {
    if ((param_2 == 0) || (iVar1 = FUN_00f57ed8(param_2), iVar1 == 0)) {
      *(undefined4 *)(local_24 + 0xc) = 0;
    }
    else {
      uVar2 = FUN_00f0e090(param_2);
      iVar1 = FUN_00f0e0e0(param_2);
      *(uint *)(local_24 + 0xc) = uVar2 & 7 | *(uint *)(&DAT_00f5bdd0 + iVar1 * 4);
    }
  }
  return 0;
}
