// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e657b2、FUN_ram_02d10b6c、FUN_ram_02e6594a、FUN_ram_02e6869e，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e65a38
// 地址：0x2e65a38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e65a38(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int unaff_gp;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  undefined4 local_34;

  uVar4 = (uint)*(byte *)(param_1 + 0x23);
  iVar2 = (int)*(short *)(param_2 + 0xc);
  iVar1 = uVar4 - *(byte *)(param_1 + 0x22);
  uVar3 = iVar1 * (uint)(iVar1 < iVar2) | iVar2 * (uint)(iVar2 <= iVar1);
  FUN_ram_02e657b2(param_2,(uint)*(byte *)(param_1 + 0x22) + *(int *)(param_1 + 0x24),uVar3);
  *(char *)(param_1 + 0x22) = (char)uVar3 + *(char *)(param_1 + 0x22);
  if (*(short *)(param_2 + 0xc) < 1) {
    if (*(code **)(param_2 + 0x18) != (code *)0x0) {
      local_40 = *(undefined4 *)(param_2 + 0x1c);
      local_3c = *(undefined4 *)(param_2 + 0x10);
      local_34 = 0;
      local_38 = (uint)*(ushort *)(param_2 + 10);
      iVar1 = (**(code **)(param_2 + 0x18))(&local_40);
      if (iVar1 != 0) {
        FUN_ram_02d10b6c(*(undefined4 *)(param_2 + 0x10),0,0x1000);
      }
    }
    FUN_ram_02e6594a(param_2);
  }
  uVar3 = (uint)*(byte *)(param_1 + 0x22);
  if (uVar3 < uVar4) {
    *(code **)(param_2 + 0x14) = FUN_ram_02e65984;
    return param_3;
  }
  if (uVar4 < uVar3) {
    FUN_ram_02e6869e(unaff_gp + -0x24530,unaff_gp + -0x240e4,uVar3,*(undefined1 *)(param_1 + 0x23));
  }
  return 0;
}
