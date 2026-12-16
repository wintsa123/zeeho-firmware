// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02d751ba、FUN_ram_02d7ab4c、FUN_ram_02d751de，操作全局量 LAB_ram_02d7a476，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d7a3b2
// 地址：0x2d7a3b2
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d7a3b2(uint param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  int unaff_gp;

  iVar1 = FUN_ram_02d10d20(param_1,param_2,0x4b0,0);
  iVar3 = *(int *)(unaff_gp + -0x1cd4);
  if ((((param_3 == 8) || (param_3 == 0x10)) || (param_3 == 0x20)) || (param_3 == 0x40)) {
    if ((*(uint *)(iVar3 + 0xcc) == (uint)*(ushort *)(iVar3 + 0x62)) ||
       ((uint)(iVar1 - *(int *)(unaff_gp + -0x1cdc)) < 0x13)) goto LAB_ram_02d7a476;
  }
  else if (((param_2 < 1) && ((param_2 != 0 || (param_1 <= *(uint *)(iVar3 + 0xd4))))) ||
          ((*(uint *)(iVar3 + 0xcc) == (uint)*(ushort *)(iVar3 + 0x62) && (param_5 != 1))))
  goto LAB_ram_02d7a476;
  FUN_ram_02d751ba();
  uVar2 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) +
                             *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xcc) * 10 + 0x12));
  iVar3 = FUN_ram_02d7ab4c(*(undefined4 *)
                            (*(int *)(*(int *)(unaff_gp + -0x1cd4) + 0x30) +
                             *(int *)(*(int *)(unaff_gp + -0x1cd4) + 0xcc) * 10 + 0x16));
  FUN_ram_02d751de(uVar2,iVar3 + 1);
  pcVar4 = *(code **)(*(int *)(unaff_gp + -0x1cd4) + 0x2c);
  (*pcVar4)(1,0,*(undefined4 *)(*(int *)(unaff_gp + -0x1cd4) + 0x28),pcVar4);
LAB_ram_02d7a476:
  *(int *)(unaff_gp + -0x1cdc) = iVar1;
  return;
}
