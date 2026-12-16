// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Invalid VPP ID = %d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e3f7a8
// 地址：0x2e3f7a8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e3f7a8(uint param_1,uint *param_2,undefined4 *param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int unaff_gp;

  if (param_1 < 2) {
    iVar4 = unaff_gp + 0x8f4 + param_1 * 0x78;
    iVar2 = unaff_gp + param_1 * 0xc0;
    uVar5 = *(uint *)(iVar4 + 4);
    uVar1 = *(ushort *)(iVar2 + 0x205ea);
    iVar6 = *(int *)(iVar4 + 0x1c);
    param_2[1] = (uint)*(ushort *)(iVar2 + 0x205ec);
    iVar2 = *(int *)(iVar4 + 0x20);
    param_2[2] = (uVar5 & 0x1fff) + iVar6;
    uVar8 = *(uint *)(iVar4 + 0x24);
    uVar3 = *(undefined4 *)(iVar4 + 0x34);
    uVar7 = *(uint *)(iVar4 + 0x28);
    *param_2 = (uint)uVar1;
    param_2[3] = (uVar5 >> 0x10 & 0x1fff) + iVar2;
    param_2[4] = uVar8;
    param_2[5] = uVar7;
    param_3[2] = uVar3;
    param_3[3] = *(undefined4 *)(iVar4 + 0x38);
    *param_3 = *(undefined4 *)(iVar4 + 0x2c);
    param_3[1] = *(undefined4 *)(iVar4 + 0x30);
    param_3[4] = *(undefined4 *)(iVar4 + 0x3c);
    param_3[5] = *(undefined4 *)(iVar4 + 0x40);
    return 0;
  }
  FUN_ram_02e6869e("[Disp][%s:%d] Invalid VPP ID = %d \n","DRV_VPP_Get_VPP_ScalerInfo",0x1a37);
  return 1;
}
