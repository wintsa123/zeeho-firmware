// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e3f7a8、FUN_ram_02e3982e、FUN_ram_02e39716、FUN_ram_02e398d2、FUN_ram_02e6869e，使用字符串 "[Disp][%s:%d] Get VPP ScalerInfo error "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e39908
// 地址：0x2e39908
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e39908(uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;
  undefined4 local_78 [6];
  undefined1 auStack_60 [24];
  undefined4 local_48 [6];

  iVar3 = 0;
  do {
    for (iVar2 = *(int *)(unaff_gp + 0x818 + iVar3 * 0x14); iVar2 != 0;
        iVar2 = *(int *)(iVar2 + 0xac)) {
      if ((*(int *)(iVar2 + 0x34) == param_2) && (*(byte *)(iVar2 + 0x38) == param_1)) {
        iVar1 = FUN_ram_02e3f7a8(param_1,local_78,auStack_60);
        if (iVar1 == 0) {
          FUN_ram_02e3982e(iVar3,local_48);
          local_78[0] = local_48[0];
          FUN_ram_02e39716(iVar2,local_78);
          FUN_ram_02e398d2(iVar2,auStack_60);
        }
        else {
          FUN_ram_02e6869e("[Disp][%s:%d] Get VPP ScalerInfo error\n",
                           "DRV_OSD_SetRegionScalingByVPP",0x897);
        }
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 3);
  return 0;
}
