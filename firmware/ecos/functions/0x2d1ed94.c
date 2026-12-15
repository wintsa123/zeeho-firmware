// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ac52、FUN_ram_02d1e910、FUN_ram_02d1e976、FUN_ram_02d1ebb4、FUN_ram_02e6a0cc，使用字符串 "IPC_UT_TriggerCallbackFunction_Handler"，并访问全局量 DAT_ram_02e7a2ac，按多分支选择处理路径。
// 名称：FUN_ram_02d1ed94
// 地址：0x2d1ed94
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1ed94(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_gp;

  uVar7 = *(undefined4 *)(unaff_gp + -0x20bc4);
  uVar6 = *(undefined4 *)(unaff_gp + -0x20bc8);
  uVar5 = *(undefined4 *)(unaff_gp + -0x20bcc);
  uVar4 = *(undefined4 *)(unaff_gp + -0x20bd0);
  uVar3 = *(undefined4 *)(unaff_gp + -0x20bd4);
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0x1000:
    FUN_ram_02e6ac52(&DAT_ram_02e7a2ac,"IPC_UT_TriggerCallbackFunction_Handler",0x1fc);
    FUN_ram_02d1e910(*(undefined4 *)(unaff_gp + -0x1e2c8),uVar7);
    break;
  case 0x1001:
    FUN_ram_02e6ac52(&DAT_ram_02e7a2f0,"IPC_UT_TriggerCallbackFunction_Handler",0x200);
    FUN_ram_02d1e976(*(undefined4 *)(unaff_gp + -0x1e2c4),uVar6);
    break;
  case 0x1002:
    FUN_ram_02e6ac52(&DAT_ram_02e7a334,"IPC_UT_TriggerCallbackFunction_Handler",0x204);
    FUN_ram_02d1ebb4(*(undefined4 *)(unaff_gp + -0x1e2c0),uVar5,uVar4,uVar3);
    break;
  case 0x1003:
    FUN_ram_02e6ac52(&DAT_ram_02e7a374,"IPC_UT_TriggerCallbackFunction_Handler",0x208);
    puVar2 = (undefined4 *)FUN_ram_02e6a0cc(8);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = *(undefined4 *)(unaff_gp + -0x20bd8);
    *puVar2 = *(undefined4 *)(unaff_gp + -0x20bdc);
    puVar2[1] = uVar3;
    FUN_ram_02d1e82c(*(undefined4 *)(unaff_gp + -0x1e2cc),puVar2);
    goto LAB_ram_02d1eecc;
  case 0x1004:
    FUN_ram_02e6ac52(&DAT_ram_02e7a3b4,"IPC_UT_TriggerCallbackFunction_Handler",0x212);
    iVar1 = FUN_ram_02e6c108(unaff_gp + -0x20bf0);
    puVar2 = (undefined4 *)FUN_ram_02e6a0cc(iVar1 + 1);
    if (puVar2 == (undefined4 *)0x0) {
      return 0;
    }
    FUN_ram_02e6c0e8(puVar2,unaff_gp + -0x20bf0);
    iVar1 = FUN_ram_02e6c108(unaff_gp + -0x20bf0);
    FUN_ram_02d1ecf0(*(undefined4 *)(unaff_gp + -0x1e2bc),puVar2,0,iVar1 + 1);
LAB_ram_02d1eecc:
    FUN_ram_02e6a23e(puVar2);
  }
  return 0;
}
