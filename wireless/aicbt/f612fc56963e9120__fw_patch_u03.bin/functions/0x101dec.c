// 功能：读取候选记录和当前状态，按模式选择时间参数，满足条件时提交 CTS 配置，最后复位对象 +0x4f。
// 名称：FUN_00101dec
// 地址：0x101dec
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00101dec(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int local_28;
  int local_24;

  iVar2 = func_0x000d6950();
  local_24 = 0;
  local_28 = 0;
  DAT_0010e56a = 0;
  iVar3 = FUN_001017f0(1,1);
  uVar7 = (-(uint)(DAT_0010e46c != '\x02') & 0x19) + 2;
  if (iVar2 == 0) {
    uVar5 = 0xffff;
  }
  else {
    iVar6 = *(int *)(iVar2 + 4);
    bVar1 = *(byte *)(param_1 + 0x17);
    iVar2 = *(int *)(iVar2 + 8);
    func_0x000ab858(&local_24,&local_28);
    uVar5 = iVar6 - (local_24 + (uint)bVar1);
    uVar5 = (uVar5 * 0x80 + (uVar5 & 0xfffffff) * -3) * 5 + (iVar2 - local_28) >> 6;
    if (uVar7 <= uVar5) {
      uVar5 = uVar5 - uVar7;
    }
    if (0x10000 < uVar5) {
      uVar5 = 0xffff;
    }
  }
  iVar2 = FUN_0010166c();
  if (iVar3 == 0) {
    FUN_001017f0(0,1);
  }
  if ((DAT_0010e56c != '\0') && (DAT_0010e56b == '\x01')) {
    _DAT_40044100 = 0x8000000;
    DAT_0010e56b = '\x02';
    iVar2 = 0;
  }
  if ((10 < uVar5) && (iVar3 = FUN_001016d8(), iVar3 != 0)) {
    iVar3 = func_0x000b4b18();
    cVar4 = '\x06';
    if (iVar3 == 0) {
      cVar4 = (*(char *)(param_1 + 0x50) == '\x01') + '\x05';
    }
    if ((iVar2 == 0) && ((0xcf < uVar5 || (cVar4 == '\x06')))) {
      FUN_00101c88(cVar4,uVar5);
    }
  }
  *(undefined1 *)(param_1 + 0x4f) = 0;
  return;
}
