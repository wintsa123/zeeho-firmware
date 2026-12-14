// 功能：功能未能确认。读取 0x8003e34c 的字，比较 v0 与 1，经 0x80207278 回调。
// 名称：FUN_80032908
// 地址：0x80032908
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102908。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_80032908(uint param_1)

{
  undefined1 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;

  param_1 = param_1 & 0xff;
  uVar1 = *puRam8003e34c;
  (*pcRam80207278)(0xff,0xff,0x17);
  iVar3 = (*pcRam802072c0)();
  if (iVar3 == 1) {
    iVar3 = param_1 * 0x1e;
    (*pcRam802072b4)(*(undefined1 *)(iVar3 + -0x7fdfbb22),*(byte *)(iVar3 + -0x7fdfbb21) & 0xf,
                     *(byte *)(iVar3 + -0x7fdfbb21) >> 4);
    bVar2 = *(byte *)(iVar3 + -0x7fdfbb1f);
    if (((bVar2 >> 5 & 1) == 0) && (((bVar2 & 7) == 0 || ((bVar2 & 7) == 2)))) {
      (*pcRam80207430)(*(undefined2 *)(param_1 * 0x1e + -0x7fdfbb1c),0,0xff,
                       *(byte *)((param_1 + 0x7e8) * 2 + -0x7feffffe) & 0xf);
    }
    (*pcRam802075e8)(1,param_1);
    uVar4 = 1;
  }
  else {
    (*pcRam80207278)(0,uVar1,0x4b);
    uVar4 = 0;
  }
  return uVar4;
}
