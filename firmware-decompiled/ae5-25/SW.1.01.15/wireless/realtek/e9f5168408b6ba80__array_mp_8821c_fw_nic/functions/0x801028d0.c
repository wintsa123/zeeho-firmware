// 功能：功能未能确认。读取 0x8020453f 的字节，写入 v1+0x10 指向的字节，按 v1 是否为零选择路径，经 0x802072b8 回调。
// 名称：FUN_801028d0
// 地址：0x801028d0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800328d0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801028d0(undefined1 param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  if ((bRam8020453f & 4) != 0) {
    auStack_18[0] = 0x1e;
    uStack_a = 1;
    uStack_16 = param_1;
    (*pcRam802072b8)(auStack_18);
  }
  return;
}
