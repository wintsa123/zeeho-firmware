// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e37aec、FUN_ram_02e37aa8、FUN_ram_02e37918，使用字符串 "[Disp][%s:%d] Invalid parameter : out_id=%d, …"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e36558
// 地址：0x2e36558
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e36558(uint param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  int unaff_gp;

  if ((2 < param_1) || (1 < param_2)) {
    FUN_ram_02e6869e("[Disp][%s:%d] Invalid parameter : out_id=%d, disp_mode=%d\n",
                     "DRV_DISP_Set_DisplayMode",0x5fd,param_1,param_2);
    return 4;
  }
  iVar1 = unaff_gp + 0x20134;
  uVar3 = (uint)*(byte *)(iVar1 + param_1 + 0x108);
  if (uVar3 == param_2) {
    FUN_ram_02e6869e("[Disp][%s:%d] set to same value: %d -> %d \n","DRV_DISP_Set_DisplayMode",0x603
                     ,uVar3,uVar3);
  }
  else {
    if (param_1 == 0) {
      uVar4 = *(undefined4 *)(unaff_gp + 0x7f8);
    }
    else {
      uVar4 = *(undefined4 *)(unaff_gp + -0x1ed4c);
    }
    if ((*(int *)(unaff_gp + 0x204e8) == 0) || (param_1 != 0)) {
      if (uVar3 == 0) {
        FUN_ram_02e37aec(uVar4,*(undefined4 *)(iVar1 + param_1 * 4 + 0xfc));
        uVar2 = 2;
      }
      else {
        FUN_ram_02e37aa8(uVar4,0,0x80,0x80);
        uVar2 = 1;
      }
      FUN_ram_02e37918(uVar4,7,uVar2);
      *(char *)(param_1 + iVar1 + 0x108) = (char)param_2;
    }
    else {
      *(char *)(unaff_gp + 0x2023c) = (char)param_2;
    }
  }
  return 0;
}
