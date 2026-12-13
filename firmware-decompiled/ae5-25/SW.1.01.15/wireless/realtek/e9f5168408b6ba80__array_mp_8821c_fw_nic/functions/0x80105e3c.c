// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80105e3c
// 地址：0x80105e3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80105e3c(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte extraout_v1;
  byte extraout_v1_00;
  byte bVar4;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 local_18 [12];

  if (DAT_80204aa4 != 0x27) {
    if (DAT_80204aa4 < 0x28) {
      if (DAT_80204aa4 == 0x15) {
        if ((DAT_80204aa6 & 0x40) == 0) {
          uVar2 = (*_DAT_8003e6ac >> 1 & 0x3f) + (DAT_80204aa6 & 0x3f);
        }
        else {
          uVar2 = (DAT_80204aa6 | 0xffffffc0) + (*_DAT_8003e6ac >> 1 & 0x3f) & 0xff;
        }
        uVar2 = uVar2 & -(uint)(uVar2 < 0x40);
        *_DAT_8003e47c = uVar2 << 0x19 | *_DAT_8003e47c & _DAT_8003e6b0;
        *_DAT_8003e6ac = uVar2 << 1 | *_DAT_8003e6ac & 0xffffff81;
      }
    }
    else if (DAT_80204aa4 == 0x34) {
      if ((DAT_80204aa6 & 1) == 0) {
        iVar3 = func_0x8003b8e4(3);
        (**(code **)(iVar3 + 0x73b0))();
        DAT_80204a8c = extraout_v1_00 & 0xf7;
        bVar1 = 0xfd;
        bVar4 = *_DAT_8003e2c8;
      }
      else {
        if ((DAT_80204a8d & 0x10) != 0) goto code_r0x80106020;
        local_18[0] = 1;
        (*DAT_802073c4)(2,1,local_18);
        func_0x8003b8e4();
        DAT_80204a8c = extraout_v1 | 0x18;
        DAT_80204a92 = 0x30;
        bVar1 = *_DAT_8003e2c8 | 2;
        bVar4 = 0xff;
      }
      *_DAT_8003e2c8 = bVar1 & bVar4;
    }
    else if ((((DAT_80204aa4 == 0x39) && ((DAT_80204a70 & 1) != 0)) && ((DAT_80204a74 & 4) != 0)) &&
            ((DAT_80204a8c & 0x80) != 0)) {
      DAT_80207dcd = DAT_80207dcd + '\x01';
      if (((DAT_80204a72 & 4) == 0) || ((DAT_80204a8d & 0x20) == 0)) {
        if ((DAT_80204a91 == '\0') || (DAT_80204a91 == '\x03')) {
          DAT_80204a8c = DAT_80204a8c & 0x7f;
          (*DAT_80207390)();
        }
      }
      else {
        DAT_80204a8c = DAT_80204a8c & 0x7f;
      }
    }
  }
code_r0x80106020:
                    /* WARNING: Could not recover jumptable at 0x80106026. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
