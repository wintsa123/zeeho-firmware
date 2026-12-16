// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02d1a41a、FUN_ram_02e6ac52、FUN_ram_02e6a5da、param、FUN_ram_02d2e4b4，使用字符串 "[%s]%s:w:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d5ca
// 地址：0x2d2d5ca
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2d5ca(int param_1,uint param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;
  uint local_34;

  local_34 = 0;
  iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
  if (iVar1 != 0) {
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
    FUN_ram_02e6a5da("writeOpus mutex lock fail");
  }
  iVar1 = *(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c);
  if ((iVar1 == 0) || (param_1 == 0)) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                     "AudioEngine_Write_OPUS_Data",0x27c);
    pcVar2 = "invalid input param";
  }
  else {
    if (0 < (int)param_2) {
      if (*(uint *)(iVar1 + 4) < param_2) {
        FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                         "AudioEngine_Write_OPUS_Data",0x288);
        FUN_ram_02e6ac52("invalid input param(0x%x/%d/%d)\n",param_1,param_2,
                         *(undefined4 *)(*(int *)(*(int *)(unaff_gp + -0x2928) + 0x1c) + 4));
        return 0xffffffff;
      }
      uVar8 = param_2 + 8;
      do {
        uVar3 = FUN_ram_02d2e4b4(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c));
        iVar1 = *(int *)(unaff_gp + -0x2928);
        if (uVar8 <= uVar3) {
          piVar6 = (int *)(iVar1 + 0x24);
          *(char *)*piVar6 = (char)(param_2 >> 0x18);
          *(char *)(*piVar6 + 1) = (char)(param_2 >> 0x10);
          *(char *)(*piVar6 + 2) = (char)(param_2 >> 8);
          *(char *)(*piVar6 + 3) = (char)param_2;
          *(undefined1 *)(*piVar6 + 4) = 1;
          *(undefined1 *)(*piVar6 + 5) = 2;
          *(undefined1 *)(*piVar6 + 6) = 3;
          *(undefined1 *)(*piVar6 + 7) = 4;
          puVar4 = (undefined4 *)FUN_ram_02d2e634(*(undefined4 *)(iVar1 + 0x1c),&local_34);
          uVar3 = local_34;
          iVar1 = *(int *)(unaff_gp + -0x2928);
          if (local_34 < 8) {
            FUN_ram_02d10ba6(puVar4,*(undefined4 *)(iVar1 + 0x24),local_34);
            FUN_ram_02d2e6bc(*(undefined4 *)(iVar1 + 0x1c),local_34);
            iVar1 = 8 - uVar3;
            uVar5 = FUN_ram_02d2e634(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c),&local_34)
            ;
            iVar7 = *(int *)(unaff_gp + -0x2928);
            FUN_ram_02d10ba6(uVar5,*(int *)(iVar7 + 0x24) + uVar3,iVar1);
            uVar5 = *(undefined4 *)(iVar7 + 0x1c);
          }
          else {
            uVar5 = (*(undefined4 **)(iVar1 + 0x24))[1];
            *puVar4 = **(undefined4 **)(iVar1 + 0x24);
            puVar4[1] = uVar5;
            uVar5 = *(undefined4 *)(iVar1 + 0x1c);
            iVar1 = 8;
          }
          FUN_ram_02d2e6bc(uVar5,iVar1);
          uVar5 = FUN_ram_02d2e634(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c),&local_34);
          uVar3 = local_34;
          if (local_34 < param_2) {
            FUN_ram_02d10ba6(uVar5,param_1,local_34);
            param_2 = param_2 - uVar3;
            FUN_ram_02d2e6bc(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c),local_34);
            uVar5 = FUN_ram_02d2e634(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c),&local_34)
            ;
            param_1 = param_1 + uVar3;
          }
          FUN_ram_02d10ba6(uVar5,param_1,param_2);
          FUN_ram_02d2e6bc(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0x1c),param_2);
          iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
          if (iVar1 != 0) {
            FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
            FUN_ram_02e6a5da("writeOpus mutex unlock fail");
          }
          return uVar8;
        }
        iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
        if (iVar1 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
          FUN_ram_02e6a5da("writeOpus mutex unlock fail");
        }
        FUN_ram_02d1aff2(4);
        iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
        if (iVar1 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
          FUN_ram_02e6a5da("writeOpus mutex lock fail");
        }
      } while (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x18) != 0);
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
      FUN_ram_02e6a5da("hf encoder exit.");
      iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
      if (iVar1 == 0) {
        return 0;
      }
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
      FUN_ram_02e6a5da("writeOpus mutex unlock fail");
      return 0;
    }
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Write_OPUS_Data");
    pcVar2 = "There is no data need write.";
  }
  FUN_ram_02e6a5da(pcVar2);
  return 0xffffffff;
}
