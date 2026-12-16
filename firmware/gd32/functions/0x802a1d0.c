// 功能：检查运行状态和八字节输入，处理包含语言设置的配置。信号编号为 0x2a，物理下标为 43。
// 名称：FUN_0802a1d0
// 地址：0x802a1d0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0802a1d0(int param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;

  iVar1 = FUN_08021584();
  if ((iVar1 == 9) && (param_2 == 8)) {
    if (DAT_20006a59 != *(char *)(param_1 + 1)) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xcc4,"rx language %d",*(char *)(param_1 + 1));
      FUN_08021dc4(*(undefined1 *)(param_1 + 1));
    }
    uVar3 = (*(byte *)(param_1 + 3) & 0x3f) >> 4;
    if (uVar3 != DAT_20006a56) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xcc9,"rx TempUnit %d",uVar3);
      FUN_08021b7c((*(byte *)(param_1 + 3) & 0x3f) >> 4);
    }
    if (DAT_20006a55 != *(byte *)(param_1 + 3) >> 6) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xcce,"rx odoUnit %d",*(byte *)(param_1 + 3) >> 6);
      FUN_08021ac0(*(byte *)(param_1 + 3) >> 6);
    }
    uVar3 = (*(byte *)(param_1 + 3) & 0xf) >> 2;
    if (uVar3 != DAT_20006a58) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xcd3,"rx tFormat %d",uVar3);
      FUN_08021c38((*(byte *)(param_1 + 3) & 0xf) >> 2);
    }
    bVar2 = *(byte *)(param_1 + 3) & 3;
    if (bVar2 != DAT_20006a5b) {
      FUN_080206f0(2,"VHAL_CALLOUT",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHalCallout.c"
                   ,0xcd8,"rx tireUnit %d",bVar2);
      FUN_08021cf8(*(byte *)(param_1 + 3) & 3);
    }
  }
  return;
}
