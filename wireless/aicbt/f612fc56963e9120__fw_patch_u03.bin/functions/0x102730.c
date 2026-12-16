// 功能：遍历连接及信道记录并按需要发出 0x608 通知，更新自适应跳频状态，继续处理时提交 0x50a、间隔 200 的消息。
// 名称：entry_00102730
// 地址：0x102730
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

undefined4 entry_00102730(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  byte *pbVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;

  pcVar9 = &DAT_00169ea4;
  uVar10 = 0;
  bVar6 = false;
  do {
    if ((*pcVar9 == '\x03') && (pcVar9[1] == '\0')) {
      func_0x00082068(0x608,(uVar10 & 0xff) << 8 | 1,0);
      bVar6 = true;
    }
    uVar10 = uVar10 + 1;
    pcVar9 = pcVar9 + 9;
  } while (uVar10 != 7);
  if (bVar6) {
    iVar1 = func_0x000ab848();
    iVar2 = func_0x00090864();
    iVar3 = func_0x000abe88();
    uVar10 = 0;
    do {
      uVar12 = uVar10 & 7;
      uVar11 = (uVar10 & 0x7ff) >> 3;
      if (((int)(uint)*(byte *)(iVar2 + uVar11) >> uVar12) << 0x1f < 0) {
        iVar4 = func_0x0009084c();
        if (iVar4 != 0) {
          if ((iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU) < 0x3200) {
            if (*(char *)(iVar3 + 0x13c + uVar10) < -1) {
              *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
              goto LAB_00102868;
            }
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) | (byte)(1 << uVar12);
          }
          else {
            *(undefined1 *)(iVar3 + 0x13c + uVar10) = 0;
          }
        }
        pbVar7 = (byte *)(uVar11 + 0x169fca);
        iVar4 = 0;
        do {
          if (((int)(uint)*pbVar7 >> (uVar10 & 6) & 3U) == 3) {
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
            if (iVar4 != 7) goto LAB_00102868;
            break;
          }
          iVar4 = iVar4 + 1;
          pbVar7 = pbVar7 + 10;
        } while (iVar4 != 7);
        if ((uVar12 - 2 < 2) || (uVar12 - 5 < 2)) {
          if (32000 < (iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU)) {
LAB_00102954:
            *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) | (byte)(1 << uVar12);
          }
        }
        else if (64000 < (iVar1 - *(int *)(iVar3 + uVar10 * 4) & 0xfffffffU)) goto LAB_00102954;
      }
      else {
        *(byte *)(uVar11 + 0x16a010) = *(byte *)(uVar11 + 0x16a010) & ~(byte)(1 << uVar12);
      }
LAB_00102868:
      uVar10 = uVar10 + 1;
    } while (uVar10 != 0x4f);
    uVar10 = func_0x000842b8(0x16a010);
    if (uVar10 < 0x14) {
      uVar11 = 0;
      iVar1 = 0;
      do {
        uVar12 = func_0x000d8f48();
        uVar12 = uVar12 & 0x7f;
        if (0x4e < uVar12) {
          uVar12 = uVar12 - 0x4f;
        }
        uVar8 = uVar12 >> 3;
        if ((-1 < ((int)(uint)*(byte *)(uVar8 + 0x16a010) >> (uVar12 & 7)) << 0x1f) &&
           (((int)(uint)*(byte *)(iVar2 + uVar8) >> (uVar12 & 7)) << 0x1f < 0)) {
          uVar11 = uVar11 + 1 & 0xff;
          if (((byte)(&DAT_0010e672)[uVar12] < 0x19) ||
             ((((0x14 - uVar10 & 0xff) <= uVar11 && ((byte)(&DAT_0010e672)[uVar12] < 0x21)) ||
              (0x13 < uVar11)))) {
            *(byte *)(uVar8 + 0x16a010) = *(byte *)(uVar8 + 0x16a010) | (byte)(1 << (uVar12 & 7));
            iVar1 = iVar1 + 1;
          }
        }
      } while (iVar1 < (int)(0x14 - uVar10));
    }
    uVar5 = func_0x000842b8(0x16a010);
    func_0x000841f0("afhto:%x\n",uVar5);
    func_0x00081e68(0x50a,0,200);
  }
  else {
    DAT_0016a01a = 0;
  }
  return 0;
}
