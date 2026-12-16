// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1a55c、FUN_ram_02e472a8，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e8d664，根据条件分支处理。
// 名称：FUN_ram_02d48d3e
// 地址：0x2d48d3e
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d48d3e(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_gp;
  undefined4 local_24;

  local_24 = 0;
  if (param_1 < 5) {
    if (*(int *)(*(int *)(unaff_gp + -0x2924) + (param_1 + 2) * 4) != 0) {
      iVar2 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
      if (iVar2 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Get_FreeSize");
        FUN_ram_02e6a5da("tracklist mutex lock fail");
      }
      iVar5 = *(int *)(*(int *)(unaff_gp + -0x2924) + (param_1 + 2) * 4);
      uVar3 = *(uint *)(*(int *)(iVar5 + 8) + 0x82);
      uVar1 = *(uint *)(*(int *)(iVar5 + 8) + 6);
      uVar4 = ((uVar3 & 0xff0000) << 8 | (uVar3 & 0xff000000) >> 8) >> 0x10 |
              ((uVar3 & 0xff) << 8 | (uVar3 & 0xff00) >> 8) << 0x10;
      uVar3 = ((uVar1 & 0xff0000) << 8 | (uVar1 & 0xff000000) >> 8) >> 0x10 |
              ((uVar1 & 0xff) << 8 | (uVar1 & 0xff00) >> 8) << 0x10;
      iVar2 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2924) + 0x20));
      if (iVar2 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e8d664,"AUDTrkMgr_Get_FreeSize");
        FUN_ram_02e6a5da("tracklist mutex unlock fail");
      }
      if (uVar3 == uVar4) {
        iVar2 = *(int *)(iVar5 + 4) + -1;
      }
      else {
        if (uVar3 < uVar4) {
          iVar2 = uVar4 - 1;
        }
        else {
          if (uVar3 <= uVar4) {
            iVar2 = 0;
            goto LAB_ram_02d48e72;
          }
          iVar2 = uVar4 + *(int *)(iVar5 + 4) + -1;
        }
        iVar2 = iVar2 - uVar3;
      }
LAB_ram_02d48e72:
      FUN_ram_02e472a8(0x5c,1 << (param_1 + 1 & 0x1f),&local_24);
      return iVar2;
    }
  }
  FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e8d664,"src/audio_track.c","AUDTrkMgr_Get_FreeSize"
                   ,0x3e6);
  FUN_ram_02e6ac52("Track has not been used(%d)\n",param_1);
  return 0;
}
