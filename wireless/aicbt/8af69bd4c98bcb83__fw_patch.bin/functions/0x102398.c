// 功能：检查七项记录并处理待更新项，按可用信道状态构造位图。需继续处理时提交 0x50a、间隔 100 的消息。
// 名称：entry_00102398
// 地址：0x102398
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00102398(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  byte *pbVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  pcVar8 = &DAT_00169e98;
  uVar9 = 0;
  bVar5 = false;
  do {
    if ((*pcVar8 == '\x03') && (pcVar8[1] == '\0')) {
      func_0x00082018(0x608,(uVar9 & 0xff) << 8 | 1,0);
      bVar5 = true;
    }
    uVar9 = uVar9 + 1;
    pcVar8 = pcVar8 + 9;
  } while (uVar9 != 7);
  if (bVar5) {
    iVar1 = func_0x000ab570();
    iVar2 = func_0x00090820();
    iVar3 = func_0x000abbb0();
    uVar9 = 0;
    do {
      uVar11 = uVar9 & 7;
      uVar10 = (uVar9 & 0x7ff) >> 3;
      if (((int)(uint)*(byte *)(iVar2 + uVar10) >> uVar11) << 0x1f < 0) {
        iVar4 = func_0x00090808();
        if (iVar4 != 0) {
          if ((iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU) < 0x3200) {
            if (*(char *)(iVar3 + 0x13c + uVar9) < -1) {
              *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
              goto LAB_001024d0;
            }
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) | (byte)(1 << uVar11);
          }
          else {
            *(undefined1 *)(iVar3 + 0x13c + uVar9) = 0;
          }
        }
        pbVar6 = (byte *)(uVar10 + 0x169fbe);
        iVar4 = 0;
        do {
          if (((int)(uint)*pbVar6 >> (uVar9 & 6) & 3U) == 3) {
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
            if (iVar4 != 7) goto LAB_001024d0;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar6 = pbVar6 + 10;
        } while (iVar4 != 7);
        if ((uVar11 - 2 < 2) || (uVar11 - 5 < 2)) {
          if (32000 < (iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU)) {
LAB_001025ae:
            *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) | (byte)(1 << uVar11);
          }
        }
        else if (64000 < (iVar1 - *(int *)(iVar3 + uVar9 * 4) & 0xfffffffU)) goto LAB_001025ae;
      }
      else {
        *(byte *)(uVar10 + 0x16a004) = *(byte *)(uVar10 + 0x16a004) & ~(byte)(1 << uVar11);
      }
LAB_001024d0:
      uVar9 = uVar9 + 1;
    } while (uVar9 != 0x4f);
    uVar9 = func_0x00084278(0x16a004);
    if (uVar9 < 0x14) {
      uVar10 = 0;
      iVar1 = 0;
      do {
        uVar11 = func_0x000d8c60();
        uVar11 = uVar11 & 0x7f;
        if (0x4e < uVar11) {
          uVar11 = uVar11 - 0x4f;
        }
        uVar7 = uVar11 >> 3;
        if ((-1 < ((int)(uint)*(byte *)(uVar7 + 0x16a004) >> (uVar11 & 7)) << 0x1f) &&
           (((int)(uint)*(byte *)(iVar2 + uVar7) >> (uVar11 & 7)) << 0x1f < 0)) {
          uVar10 = uVar10 + 1 & 0xff;
          if (((byte)(&DAT_0010c496)[uVar11] < 0x19) ||
             ((((0x14 - uVar9 & 0xff) <= uVar10 && ((byte)(&DAT_0010c496)[uVar11] < 0x21)) ||
              (0x13 < uVar10)))) {
            *(byte *)(uVar7 + 0x16a004) = *(byte *)(uVar7 + 0x16a004) | (byte)(1 << (uVar11 & 7));
            iVar1 = iVar1 + 1;
          }
        }
      } while (iVar1 < (int)(0x14 - uVar9));
    }
    func_0x00081e18(0x50a,0,100);
  }
  else {
    DAT_0016a00e = 0;
  }
  return 0;
}
