// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f0b0fc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00f0b11c
// 地址：0xf0b11c
// 组件：U-Boot
// 反编译器：Ghidra 12.2

undefined4 FUN_00f0b11c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  piVar2 = (int *)*param_1;
  piVar4 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    if ((piVar2[3] == 0) && (*piVar2 == 0)) {
      return 0;
    }
    *piVar4 = *piVar4 + 1;
  }
  iVar1 = FUN_00f0b0fc(piVar4[1],(*piVar4 + 1) * 0x18);
  piVar4[1] = iVar1;
  iVar3 = iVar1 + *piVar4 * 0x18;
  *(undefined4 *)(iVar1 + *piVar4 * 0x18) = 0;
  *(undefined4 *)(iVar3 + 4) = 0;
  *(undefined4 *)(iVar3 + 0xc) = 0;
  *(undefined4 *)(iVar3 + 0x10) = 0;
  *param_1 = iVar3;
  *(int *)(iVar3 + 0x14) = param_1[6];
  return 0;
}
