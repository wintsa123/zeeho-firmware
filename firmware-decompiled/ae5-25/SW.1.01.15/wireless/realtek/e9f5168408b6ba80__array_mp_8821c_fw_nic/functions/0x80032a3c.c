// 功能：功能未能确认；可见间接跳转，跳转表未能完全还原。
// 名称：FUN_80032a3c
// 地址：0x80032a3c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2

void FUN_80032a3c(void)

{
  ushort uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  code *UNRECOVERED_JUMPTABLE;

  uVar7 = DAT_802044d8 >> 1 & 0xf;
  if ((DAT_802044d8 & 1) != 0) {
    iVar4 = uVar7 * 0x1e;
    bVar5 = (&DAT_802044e1)[iVar4] & 7;
    if (DAT_802044dc == '\x02') {
      if (bVar5 == 1) {
        uVar6 = DAT_802044da & 0xf ^ uVar7 + 1;
        iVar2 = (uVar7 + 1 & (int)(-uVar6 | uVar6) >> 0x1f) * 0x1e;
        if ((byte)(&DAT_802044e0)[iVar2] < 0x20) {
          uVar1 = *(ushort *)(&DAT_802044e4 + iVar4);
          iVar4 = ((byte)(&DAT_802044e0)[iVar2] & 0x3f) << 10;
        }
        else {
          uVar1 = *(ushort *)(&DAT_802044e4 + iVar4);
          iVar4 = 0x7c00;
        }
        puVar3 = (undefined *)(*DAT_80207438)(uVar1 & 0xff,iVar4);
      }
      else {
        if ((((&DAT_802044e1)[iVar4] & 7) != 0) && (3 < bVar5)) goto LAB_80032b1e;
        puVar3 = &DAT_80200000;
      }
      iVar4 = (**(code **)(puVar3 + 0x75e8))(2,uVar7);
      if (*(int *)(iVar4 + 0x7608) == 0) {
        (*(code *)0x0)();
      }
    }
    else if (DAT_802044dc == '\x03') {
      DAT_802044dc = '\0';
    }
  }
LAB_80032b1e:
                    /* WARNING: Could not recover jumptable at 0x80032b26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}
