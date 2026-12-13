// 功能：功能未能确认；可见对 func_0x0008801c、func_0x000841b0 的调用。
// 名称：entry_00101f60
// 地址：0x101f60
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00101f60(void)

{
  undefined1 uVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char cVar5;
  uint uVar6;
  int iVar7;

  func_0x0008801c();
  if (DAT_0010c2e8 != 1) {
    DAT_0010c2e8 = 2;
  }
  DAT_0016210e = (undefined1)DAT_0010c2e8;
  DAT_001620cc = 0;
  DAT_00162117 = 0xb;
  DAT_00162118 = 0xb;
  if (DAT_0010c2f0 == '\x02') {
    DAT_001620c8 = 0x60;
    DAT_001620c9 = 0;
    DAT_001620ca = 0x20;
    DAT_001620cb = 0x10;
  }
  else if (DAT_0010c2f0 == '\x01') {
    DAT_001620c8 = 0x60;
    DAT_001620c9 = 0x20;
    DAT_001620ca = 0x20;
    DAT_001620cb = 0x10;
  }
  DAT_0010c3d4 = 0;
  cVar5 = '\0';
  bVar2 = false;
  bVar3 = false;
  do {
    cVar5 = cVar5 + '\x01';
    if (cVar5 == '\x01') {
      iVar7 = FUN_001005ec(0xc);
      uVar6 = FUN_001005ec(0xd);
      uVar6 = uVar6 & 0xffff;
      func_0x000841b0("bd_addr:%x,%x\n",iVar7,uVar6);
    }
    else if (cVar5 == '\x02') {
      iVar7 = FUN_001005ec(7);
      uVar6 = FUN_001005ec(8);
      uVar6 = uVar6 & 0xffff;
      func_0x000841b0("wifimac_addr:%x,%x\n",iVar7,uVar6);
      bVar3 = true;
    }
    else {
      if (cVar5 != '\x03') goto LAB_00101ff4;
      iVar7 = CONCAT22(_DAT_081fc014,_DAT_081fc012);
      uVar6 = (uint)_DAT_081fc016;
      func_0x000841b0("flashmac_addr:%x,%x\n",iVar7,uVar6,_DAT_081fc018);
      bVar2 = true;
      bVar3 = false;
    }
  } while (uVar6 == 0 && iVar7 == 0);
  uVar1 = (undefined1)(uVar6 >> 8);
  if (bVar2) {
    _DAT_00161e74 =
         CONCAT13((char)((uint)iVar7 >> 0x10),
                  CONCAT12((char)((uint)iVar7 >> 0x18),CONCAT11((char)uVar6,uVar1)));
    _DAT_00161e78 = CONCAT11((char)iVar7,(char)((uint)iVar7 >> 8));
  }
  else {
    _DAT_00161e78 = CONCAT31(CONCAT21(DAT_00161e78_2,uVar1),(char)uVar6);
    _DAT_00161e74 = iVar7;
  }
  if (bVar3) {
    pcVar4 = &DAT_00161e74;
    do {
      cVar5 = *pcVar4;
      *pcVar4 = cVar5 + '\x01';
      if ((char)(cVar5 + '\x01') != '\0') break;
      pcVar4 = pcVar4 + 1;
    } while (pcVar4 != &DAT_00161e78);
  }
  func_0x000abb4c(_DAT_00161e74,_DAT_00161e78);
LAB_00101ff4:
  DAT_0010bf30 = DAT_0010bf30 & 0xdf;
  return;
}
