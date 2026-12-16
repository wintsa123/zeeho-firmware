// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80102958、0xcb4。
// 名称：FUN_80032958
// 地址：0x80032958
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80102958。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80032958(char param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;

  if (cRam80208295 != '\0') {
    bVar1 = cRam80208297 != '\0';
    if (cRam80208298 == '\0') {
      bVar1 = !bVar1;
    }
    if ((param_1 == '\0') && (cRam80208299 == '\0')) {
      bVar1 = (bool)(bVar1 ^ 1);
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    (*pcRam802074d0)(0x4c,uRam80037368,2);
    if (bVar2) {
      (*pcRam802074d0)(0xcb4,0xff,0x66);
      iVar3 = !bVar1 + 1;
    }
    else {
      (*pcRam802074d0)(0xcb4,0xff,0x77);
      iVar3 = 2 - (uint)!bVar1;
    }
    (*pcRam802074d0)(0xcb4,uRam80037300,iVar3);
  }
  return;
}
