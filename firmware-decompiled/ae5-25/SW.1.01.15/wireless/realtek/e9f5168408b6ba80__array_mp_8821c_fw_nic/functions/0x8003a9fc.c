// 功能：功能未能确认。读取 0x80208369 的字节，比较 s1 与 1，经 0x802074d0 回调。
// 名称：FUN_8003a9fc
// 地址：0x8003a9fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8010a9fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8003a9fc(char param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (cRam80208369 != '\0') {
    bVar1 = cRam8020836b != '\0';
    if (cRam8020836c == '\0') {
      bVar1 = !bVar1;
    }
    if ((param_1 == '\0') && (cRam8020836d == '\0')) {
      bVar1 = (bool)(bVar1 ^ 1);
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*pcRam802074d0)(0x4c,uRam8003e678,2);
    if (bVar2) {
      (*pcRam802074d0)(0xcb4,0xff,0x66);
      iVar3 = !bVar1 + 1;
    }
    else {
      (*pcRam802074d0)(0xcb4,0xff,0x77);
      iVar3 = 2 - (uint)!bVar1;
    }
    (*pcRam802074d0)(0xcb4,uRam8003e314,iVar3);
  }
  return;
}
