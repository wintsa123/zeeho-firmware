// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_ram_02e6ac52、FUN_ram_02e6a5da、FUN_ram_02d1a41a、FUN_ram_02e48498、FUN_ram_02e484da，使用字符串 "[%s]%s:%s:%4d:e:"，并访问全局量 DAT_ram_02e85c2c，根据条件分支处理。
// 名称：FUN_ram_02d2d2b4
// 地址：0x2d2d2b4
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02d2d2b4(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int unaff_gp;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_ram_02e6ac52("[%s]%s:%s:%4d:e:",&DAT_ram_02e85c2c,"src/audio_engine.c",
                     "AudioEngine_Read_PCM_Data",0x1c5);
    FUN_ram_02e6a5da("invalid input param");
    uVar5 = 0xffffffff;
  }
  else {
    iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
      FUN_ram_02e6a5da("writeOpus mutex lock fail");
    }
    do {
      uVar5 = FUN_ram_02e48498(6);
      iVar1 = *(int *)(unaff_gp + -0x2928);
      if (param_2 <= uVar5) {
        *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
        iVar1 = FUN_ram_02e484da(6);
        iVar3 = FUN_ram_02e48576(6);
        uVar5 = FUN_ram_02e482ac(6);
        uVar4 = FUN_ram_02e4818a(6);
        iVar6 = iVar1 + uVar5;
        if (uVar4 < uVar5) {
          uVar4 = iVar3 - uVar5;
LAB_ram_02d2d460:
          if (param_2 <= uVar4) {
            FUN_ram_02d1a1b6(iVar6,param_2);
            FUN_ram_02d10ba6(param_1,iVar6,param_2);
            if (uVar5 == iVar3 - param_2) {
              iVar3 = 0;
            }
            else {
              iVar3 = uVar5 + param_2;
            }
            goto LAB_ram_02d2d4dc;
          }
        }
        else {
          if (uVar5 < uVar4) {
            uVar4 = uVar4 - uVar5;
            goto LAB_ram_02d2d460;
          }
          uVar4 = 0;
        }
        FUN_ram_02d1a1b6(iVar6,uVar4);
        FUN_ram_02d10ba6(param_1,iVar6,uVar4);
        iVar6 = 0;
        if (uVar5 != iVar3 - uVar4) {
          iVar6 = uVar4 + uVar5;
        }
        FUN_ram_02e483a2(6,iVar6);
        iVar3 = FUN_ram_02e482ac(6);
        iVar6 = param_2 - uVar4;
        FUN_ram_02d1a1b6(iVar1 + iVar3,iVar6);
        FUN_ram_02d10ba6(param_1 + uVar4,iVar1 + iVar3,iVar6);
        iVar3 = iVar3 + iVar6;
LAB_ram_02d2d4dc:
        FUN_ram_02e483a2(6,iVar3);
        iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
        if (iVar1 != 0) {
          FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
          FUN_ram_02e6a5da("writeOpus mutex unlock fail");
        }
        return param_2;
      }
      iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(iVar1 + 0xc));
      if (iVar1 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
        FUN_ram_02e6a5da("writeOpus mutex unlock fail");
      }
      if (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x28) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 4;
      }
      FUN_ram_02d1aff2(uVar2);
      iVar1 = FUN_ram_02d1a41a(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
      if (iVar1 != 0) {
        FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
        FUN_ram_02e6a5da("writeOpus mutex lock fail");
      }
    } while (*(int *)(*(int *)(unaff_gp + -0x2928) + 0x18) != 0);
    FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
    FUN_ram_02e6a5da("hf encoder exit");
    iVar1 = FUN_ram_02d1a55c(*(undefined4 *)(*(int *)(unaff_gp + -0x2928) + 0xc));
    uVar5 = 0;
    if (iVar1 != 0) {
      FUN_ram_02e6ac52("[%s]%s:w:",&DAT_ram_02e85c2c,"AudioEngine_Read_PCM_Data");
      FUN_ram_02e6a5da("writeOpus mutex unlock fail");
    }
  }
  return uVar5;
}
