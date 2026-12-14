// 功能：初始化蓝牙模式与设备地址相关参数，比较 Wi-Fi、闪存等地址来源，提交选定地址后清除控制标记。
// 名称：entry_001022ec
// 地址：0x1022ec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_001022ec(void)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;

  func_0x0008805c();
  if (DAT_0010e460 != 1) {
    DAT_0010e460 = 2;
  }
  DAT_00162116 = (undefined1)DAT_0010e460;
  DAT_001620d4 = 0;
  DAT_0016211f = 0xb;
  DAT_00162120 = 0xb;
  DAT_001620d0 = 0;
  DAT_001620d1 = 0;
  DAT_001620d2 = 0x20;
  DAT_001620d3 = 0x10;
  DAT_0010e5b0 = 0;
  cVar5 = '\0';
  bVar2 = false;
  bVar3 = false;
  do {
    cVar5 = cVar5 + '\x01';
    if (cVar5 == '\x01') {
      iVar7 = FUN_001006b8(0xc);
      uVar6 = FUN_001006b8(0xd);
      uVar6 = uVar6 & 0xffff;
      func_0x000841f0("bd_addr:%x,%x\n",iVar7,uVar6);
    }
    else if (cVar5 == '\x02') {
      iVar7 = FUN_001006b8(7);
      uVar6 = FUN_001006b8(8);
      uVar6 = uVar6 & 0xffff;
      func_0x000841f0("wifimac_addr:%x,%x\n",iVar7,uVar6);
      bVar3 = true;
    }
    else {
      if (cVar5 != '\x03') goto LAB_00102354;
      iVar7 = CONCAT22(_DAT_081fc014,_DAT_081fc012);
      uVar6 = (uint)_DAT_081fc016;
      func_0x000841f0("flashmac_addr:%x,%x\n",iVar7,uVar6,_DAT_081fc018);
      bVar2 = true;
      bVar3 = false;
    }
  } while (uVar6 == 0 && iVar7 == 0);
  uVar1 = (undefined1)(uVar6 >> 8);
  if (bVar2) {
    _DAT_00161e7c =
         CONCAT13((char)((uint)iVar7 >> 0x10),
                  CONCAT12((char)((uint)iVar7 >> 0x18),CONCAT11((char)uVar6,uVar1)));
    _DAT_00161e80 = CONCAT11((char)iVar7,(char)((uint)iVar7 >> 8));
  }
  else {
    _DAT_00161e80 = CONCAT31(CONCAT21(DAT_00161e80_2,uVar1),(char)uVar6);
    _DAT_00161e7c = iVar7;
  }
  if (bVar3) {
    pcVar4 = &DAT_00161e7c;
    do {
      cVar5 = *pcVar4;
      *pcVar4 = cVar5 + '\x01';
      if ((char)(cVar5 + '\x01') != '\0') break;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != &DAT_00161e80);
  }
  func_0x000abe24(_DAT_00161e7c,_DAT_00161e80);
  func_0x000bbaa4(&DAT_00161e7c);
LAB_00102354:
  DAT_0010e0a4 = DAT_0010e0a4 & 0xdf;
  return;
}
