// 功能：功能未能确认。读取 0x80207578 的字，比较 v0 与 1，经 0x80207578 回调。
// 名称：FUN_80102908
// 地址：0x80102908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032908。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_80102908(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = (*pcRam80207578)(uRam80207ee5);
  if (((iVar1 == 1) && ((bRam8020453c & 0x7f) != 0)) && ((bRam8020453d & 0xf) == 1)) {
    if ((param_1 & 0xff) < 5) {
      uVar2 = (uint)*(ushort *)((param_1 & 0xff) * 2 + -0x7ffc21fc);
    }
    else {
      uVar2 = 0x6a8;
    }
    uVar3 = uVar2 + 1 & 0xff00;
    if ((uVar3 == 0x1000) || (uVar3 == 0)) {
      iVar1 = iRam8003e33c;
    }
    else {
      iVar1 = iRam8003e340;
    }
    uVar2 = -(*(byte *)(uVar2 + iVar1) & 0x20) >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
