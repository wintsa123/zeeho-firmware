// 功能：清除 0x4050301c 的低四位，依次设置三处控制字的位 7，再按 28 位时钟差和细分计数等待。
// 名称：entry_00105d94
// 地址：0x105d94
// 组件：fw_patch.bin
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00105d94(void)

{
  uint uVar1;
  uint uVar2;
  uint local_18;
  uint local_14;

  _DAT_4050301c = _DAT_4050301c & 0xfffffff0;
  _DAT_40504008 = _DAT_40504008 | 0x80;
  _DAT_40504004 = _DAT_40504004 | 0x80;
  _DAT_40504000 = _DAT_40504000 | 0x80;
  func_0x000ab580(&local_14,&local_18);
  uVar1 = local_14;
  uVar2 = local_18 + 0x7a;
  if (uVar2 < 0x271) {
    if (local_18 < uVar2) {
      while ((func_0x000ab580(&local_14,&local_18), (uVar1 - local_14 & 0xfffffff) < 0x8000001 ||
             ((local_14 - uVar1 & 0xfffffff) == 0))) {
        if (uVar2 <= local_18) {
          return;
        }
      }
      return;
    }
  }
  else {
    uVar2 = local_18 - 0x1f7;
    uVar1 = local_14 + 1 & 0xfffffff;
  }
  do {
    do {
      func_0x000ab580(&local_14,&local_18);
    } while ((uVar1 - local_14 & 0xfffffff) < 0x8000001);
  } while (((local_14 - uVar1 & 0xfffffff) == 0) || (local_18 < uVar2));
  return;
}
