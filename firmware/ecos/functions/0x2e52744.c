// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1adfc、FUN_ram_02ddc66c、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e77010，根据条件分支处理。
// 名称：FUN_ram_02e52744
// 地址：0x2e52744
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e52744(uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int unaff_gp;
  int local_1c;

  FUN_ram_02d1adfc(*(undefined4 *)(unaff_gp + 0x1088),0xffffffff);
  iVar1 = FUN_ram_02ddc66c(0x9c,1,&local_1c);
  if (iVar1 == 0) {
    if (1 < local_1c) {
      local_1c = iVar1;
      FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Aec_Quality");
      FUN_ram_02e6869e("AEC quality enum error, use default 0 \n");
    }
    piVar2 = (int *)(*(int *)(unaff_gp + 0x1148) + 0x1400 + local_1c * 0x128);
    FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02e77010,"AUD_Set_Aec_Quality");
    FUN_ram_02e6869e("AEC quality %d\n",local_1c);
  }
  else {
    iVar1 = *(int *)(unaff_gp + 0x1148);
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Aec_Quality");
    piVar2 = (int *)(iVar1 + 0x1400);
    FUN_ram_02e6869e("Can\'t Read AEC Parameter ,SP_VD_RET_FAILED!!! Use default Quality 0 \n");
  }
  if (*piVar2 == 0x44535000) {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Aec_Quality");
    FUN_ram_02e6869e("Please set AEC quality from vendor data !!! \n");
    uVar3 = 0xffffffff;
  }
  else if (param_1 < 3) {
    uVar3 = 0;
    *(uint *)(unaff_gp + 0x1114) = param_1;
  }
  else {
    FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02e77010,"AUD_Set_Aec_Quality");
    FUN_ram_02e6869e("invalid aec quality index\n");
    uVar3 = 0xfffffff8;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + 0x1088));
  return uVar3;
}
