// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddc4a2、FUN_ram_02e6a0cc、FUN_ram_02d19e58，使用字符串 "[revctrl][%s:%d] ERROR, RAL Buffer Addr is NU…"，并访问全局量 LAB_ram_02d27e2c，根据条件分支处理。
// 名称：FUN_ram_02d27d56
// 地址：0x2d27d56
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d27d56(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int unaff_gp;
  int local_34;

  if (param_1 == 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, RAL Buffer Addr is NULL.\n",
                     "DRV_REVCTRL_RalBufferInit",0x4ad);
    return;
  }
  iVar1 = FUN_ram_02ddc4a2("rev_ral_enable",unaff_gp + -0x2a84);
  if ((iVar1 != 0) || (*(int *)(unaff_gp + -0x2a84) < 0)) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Get rev_ral_enable fail, default set enable.\n",
                     "DRV_REVCTRL_RalBufferInit",0x4b4);
    *(undefined4 *)(unaff_gp + -0x2a84) = 1;
  }
  if (*(int *)(unaff_gp + -0x2a84) == 0) {
    FUN_ram_02e6869e("[revctrl][%d] RAL is Disabled.\n",0x4ba);
    return;
  }
  iVar1 = FUN_ram_02ddc4a2("rev_ral_format",&local_34);
  if (iVar1 == 0) {
    if (local_34 != 0) {
      if (local_34 == 1) {
        *(undefined4 *)(unaff_gp + -11000) = 0xe;
        iVar1 = 4;
        goto LAB_ram_02d27e2c;
      }
      FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Unsupprot format(%d), default use LUT8.\n",
                       "DRV_REVCTRL_RalBufferInit",0x4d3);
    }
  }
  else {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Get rev_ral_format fail, default set LUT8.\n",
                     "DRV_REVCTRL_RalBufferInit",0x4c1);
  }
  *(undefined4 *)(unaff_gp + -11000) = 2;
  iVar1 = 1;
LAB_ram_02d27e2c:
  iVar2 = FUN_ram_02ddc4a2("RAL_width",unaff_gp + -0x2b04);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Get RALBufferWidth Fail...\n",
                     "DRV_REVCTRL_RalBufferInit",0x4dc);
    *(undefined4 *)(unaff_gp + -0x2b04) = 0;
    return;
  }
  iVar2 = FUN_ram_02ddc4a2("RAL_height",unaff_gp + -0x2b00);
  if (iVar2 != 0) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Get RALBufferHeight Fail...\n",
                     "DRV_REVCTRL_RalBufferInit",0x4e4);
    *(undefined4 *)(unaff_gp + -0x2b00) = 0;
    return;
  }
  uVar5 = iVar1 * *(int *)(unaff_gp + -0x2b04) * *(int *)(unaff_gp + -0x2b00) + 0xfffU & 0xfffff000;
  uVar4 = uVar5 << 1;
  *(uint *)(unaff_gp + -0x2aec) = uVar4;
  if (param_2 < uVar4) {
    FUN_ram_02e6869e("[revctrl][%s:%d] ERROR, Invalid size of CONFIG_SP_REVERSE_LINE_SIZE: (%d).Should larger than %d\n"
                     ,"DRV_REVCTRL_RalBufferInit",0x4ef,param_2);
    *(undefined4 *)(unaff_gp + -0x2aec) = 0;
    return;
  }
  iVar1 = uVar4 / uVar5 << 2;
  *(uint *)(unaff_gp + -0x2afc) = uVar4 / uVar5;
  uVar3 = FUN_ram_02e6a0cc(iVar1);
  *(undefined4 *)(unaff_gp + -0x2ae4) = uVar3;
  uVar3 = FUN_ram_02e6a0cc(iVar1);
  *(undefined4 *)(unaff_gp + -0x2adc) = uVar3;
  for (uVar4 = 0; uVar4 < *(uint *)(unaff_gp + -0x2afc); uVar4 = uVar4 + 1) {
    *(int *)(*(int *)(unaff_gp + -0x2ae4) + uVar4 * 4) = param_1;
    param_1 = param_1 + uVar5;
    iVar1 = *(int *)(unaff_gp + -0x2adc);
    uVar3 = FUN_ram_02d19e58(*(undefined4 *)(*(int *)(unaff_gp + -0x2ae4) + uVar4 * 4));
    *(undefined4 *)(iVar1 + uVar4 * 4) = uVar3;
  }
  return;
}
