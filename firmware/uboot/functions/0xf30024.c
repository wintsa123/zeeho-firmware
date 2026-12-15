// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f57ed8、FUN_00f19ce4、FUN_00f57e6c，使用字符串 "string len invalid "，根据条件分支处理，包含循环遍历。
// 名称：FUN_00f30024
// 地址：0xf30024
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f30024(int *param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = param_1[2];
  iVar1 = FUN_00f57ed8(param_2);
  if (iVar1 == 0) {
    FUN_00f19ce4("string len invalid\n");
  }
  else if (*param_1 == 0x54524150) {
    uVar3 = (int)param_1 + iVar4;
    while (uVar5 = uVar3, uVar3 = param_1[2] + param_1[3] + (int)param_1, uVar5 < uVar3) {
      iVar4 = FUN_00f57e6c(uVar5,param_2,iVar1,uVar3,param_4);
      uVar3 = uVar5 + 0x20;
      if (iVar4 == 0) {
        uVar2 = *(undefined4 *)(uVar5 + 0x1c);
        *param_3 = *(undefined4 *)(uVar5 + 0x18);
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}
