// 功能：模式为 2 且对象 +0x3f 为零时循环递增 0 至 16 的字节计数，按 +0x3d 索引把计数拆到两个半字，再调用原回调。
// 名称：entry_00100000
// 地址：0x100000
// 组件：fw_patch_u03.bin
// 反编译器：Ghidra 12.2，按原始 Thumb 指令及补丁表复核

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void entry_00100000(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  if (*_DAT_00100058 == 2) {
    if (*(char *)(*_DAT_00100060 + 0x3f) == '\0') {
      bVar1 = *(byte *)(*_DAT_00100060 + 0x3d);
      if ((byte)(*_DAT_00100064 + 1) < 0x11) {
        *_DAT_00100064 = *_DAT_00100064 + 1;
      }
      else {
        *_DAT_00100064 = 0;
      }
      pbVar2 = _DAT_00100064;
      iVar3 = (uint)bVar1 * 0x62;
      *(ushort *)(iVar3 + _DAT_00100068) = (ushort)*_DAT_00100064 << 0xc;
      *(ushort *)(iVar3 + _DAT_0010006c) = (ushort)(*pbVar2 >> 4);
    }
  }
  (*_DAT_0010005c)();
  return;
}
