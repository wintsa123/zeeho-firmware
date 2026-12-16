// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e3813e、FUN_ram_02e38198、FUN_ram_02e3857c，使用字符串 "[Disp][%s:%d] DMIX%d, Layer %d, LayerMode %d,…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e37834
// 地址：0x2e37834
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e37834(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int unaff_gp;

  if ((((2 < param_1) || (6 < param_2)) || (2 < param_3)) || (7 < param_4)) {
    FUN_ram_02e6869e("[Disp][%s:%d] DMIX%d, Layer %d, LayerMode %d, InSel %d\n",
                     "DRV_DMIX_Layer_Init",0xe0,param_1,param_2,param_3,param_4);
    return 4;
  }
  FUN_ram_02e3813e();
  puVar1 = (uint *)(*(int *)(unaff_gp + 0x800) + param_1 * 0x80);
  uVar4 = param_2 * 2 - 2;
  uVar6 = *puVar1;
  uVar5 = puVar1[2];
  if (param_2 < 3) {
    uVar3 = (param_2 + 1) * 4;
    uVar6 = uVar6 & ~(7 << (uVar3 & 0x1f)) | param_4 << (uVar3 & 0x1f);
  }
  else {
    uVar3 = param_2 * 4 - 0xc;
    uVar5 = uVar5 & ~(7 << (uVar3 & 0x1f)) | param_4 << (uVar3 & 0x1f);
  }
  *puVar1 = uVar6;
  puVar1[1] = puVar1[1] & ~(3 << (uVar4 & 0x1f)) | param_3 << (uVar4 & 0x1f);
  puVar1[2] = uVar5;
  FUN_ram_02e38198(param_1);
  if (param_2 == 0) {
    iVar2 = 0x10;
  }
  else if ((param_1 == 2) && (param_2 == 1)) {
    iVar2 = 0x17;
  }
  else {
    iVar2 = param_2 * -2 + 0x12;
  }
  FUN_ram_02e3857c(param_1,param_4,iVar2);
  return 0;
}
