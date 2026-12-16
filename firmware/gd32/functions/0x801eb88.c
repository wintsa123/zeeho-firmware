// 功能：检查单线接收消息的标识与长度，处理充电相关字段并记录长度错误。
// 名称：FUN_0801eb88
// 地址：0x801eb88
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801eb88(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  puVar2 = (undefined4 *)FUN_0801e938();
  iVar3 = FUN_0801e5e0();
  if ((iVar3 != 0) && (*(short *)(puVar2 + 2) != 0)) {
    FUN_0801e5ec(0);
    DAT_200018ce = 0;
    DAT_200018cc = 0;
    DAT_200018cf = 0;
    DAT_200018d0 = 0;
    FUN_0802028c(&DAT_200018d1,*puVar2,*(undefined2 *)(puVar2 + 2));
    DAT_200018cf = *(byte *)(puVar2 + 2);
    uVar5 = (uint)DAT_200018cf;
    DAT_200018d0 = 1;
    *(undefined2 *)(puVar2 + 2) = 0;
    cVar1 = DAT_200018d1;
    if ((uVar5 == 0) || (iVar3 = FUN_0801e984(DAT_200018d1), *(byte *)(iVar3 + 1) != uVar5)) {
      FUN_080206f0(1,"NO_TAG",
                   "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/oneline/oneline_cfg.c"
                   ,0x3fb,"ONELINE Rx(ID %x) msg len error",cVar1);
    }
    else {
      DAT_200018be = 1;
      uVar4 = FUN_0801e966(&DAT_200018d1,uVar5 - 1 & 0xff);
      if ((byte)(&DAT_200018d0)[uVar5] == uVar4) {
        if (cVar1 == 'K') {
          FUN_080206f0(3,"NO_TAG",
                       "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/oneline/oneline_cfg.c"
                       ,0x3db,"ChargeStatus one !");
          DAT_200018bc = 0;
          DAT_200018bd = 0;
          DAT_200018c8 = DAT_200018d6;
          DAT_200018c9 = 0;
          if (DAT_20007ef0 == '\x01') {
            FUN_0801e944(&DAT_200018d1,7);
          }
        }
        else {
          if (*(int *)(iVar3 + 4) != 0) {
            FUN_0802028c(*(int *)(iVar3 + 4),&DAT_200018d1,uVar5);
          }
          if (*(code **)(iVar3 + 8) != (code *)0x0) {
            (**(code **)(iVar3 + 8))();
          }
        }
        DAT_200018bc = '\0';
        DAT_200018bd = 0;
      }
      else {
        FUN_080206f0(1,"NO_TAG",
                     "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/oneline/oneline_cfg.c"
                     ,0x3f5,"ONELINE Rx(ID %x) checksum error",cVar1);
      }
      FUN_080202a2(&DAT_200018cc,0,0x45);
    }
  }
  if (DAT_200018bd < 0x18) {
    DAT_200018bd = DAT_200018bd + 1;
  }
  else if (DAT_200018bc == '\0') {
    DAT_200018bc = '\x01';
    DAT_200018be = 0;
    FUN_0801eb4c();
    FUN_080206f0(4,"NO_TAG",
                 "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/oneline/oneline_cfg.c"
                 ,0x40e,"ONELINE timeout");
  }
  return;
}
