// 功能：按文件名打开文件：校验 open flags 并构造 open_flags，调用 do_filp_open 返回 file 或错误指针
// 名称：file_open_name
// 地址：0xc0491630
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 file_open_name(undefined4 param_1,uint param_2,ushort param_3)

{
  undefined4 uVar1;
  uint uVar2;
  bool bVar3;
  uint uStack_24;
  ushort uStack_20;
  uint uStack_1c;
  uint uStack_18;
  uint uStack_14;

  uVar2 = (uint)(byte)(&DAT_c07556d4)[param_2 & 3];
  if ((param_2 & 0x400040) == 0) {
    uStack_20 = 0;
  }
  else {
    uStack_20 = param_3 & 0xfff | 0x8000;
  }
  uStack_24 = param_2 & 0x77ffc3;
  if ((int)(param_2 << 0xb) < 0) {
    uStack_24 = uStack_24 | 0x1000;
  }
  if ((uStack_24 & 0x400000) == 0) {
    uStack_1c = 0;
    if ((uStack_24 & 0x200000) != 0) {
      uStack_24 = uStack_24 & 0x20c000;
      uStack_18 = 0;
      goto LAB_c04916ca;
    }
  }
  else if (((uStack_24 & 0x40404040) != 0x404000) ||
          (uStack_1c = uVar2 << 0x1e, -1 < (int)uStack_1c)) {
    return 0xffffffea;
  }
  bVar3 = (int)(uStack_24 << 0x16) < 0;
  if (bVar3) {
    uStack_1c = uVar2 | 2;
  }
  if (!bVar3) {
    uStack_1c = uVar2;
  }
  if ((uStack_24 & 0x400) != 0) {
    uStack_1c = uStack_1c | 8;
  }
  if ((uStack_24 & 0x200000) == 0) {
    uStack_18 = 0x100;
  }
  else {
    uStack_18 = 0;
  }
  if ((uStack_24 & 0x40) != 0) {
    if ((int)(uStack_24 << 0x18) < 0) {
      uStack_18 = uStack_18 | 0x600;
    }
    else {
      uStack_18 = uStack_18 | 0x200;
    }
  }
LAB_c04916ca:
  uStack_14 = 0;
  if ((uStack_24 & 0x4000) != 0) {
    uStack_14 = 2;
  }
  if (-1 < (int)(uStack_24 << 0x10)) {
    uStack_14 = uStack_14 | 1;
  }
  uVar1 = do_filp_open(0xffffff9c,param_1,&uStack_24);
  return uVar1;
}
