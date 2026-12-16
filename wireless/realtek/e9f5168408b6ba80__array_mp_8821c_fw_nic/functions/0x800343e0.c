// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x801043e0、0xcb0、0xffffffff。
// 名称：FUN_800343e0
// 地址：0x800343e0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801043e0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800343e0(char param_1)

{
  undefined4 uVar1;

  if (param_1 == '\0') {
    (*pcRam802074d0)(0xcb0,0xffffffff,uRam8003e4b4);
    (*pcRam802074d0)(0xcb4,0xffffffff,0x1177);
    uVar1 = 0x404;
  }
  else {
    (*pcRam802074d0)(0xcb0,0xffffffff,uRam8003e4b0);
    (*pcRam802074d0)(0xcb4,0xffffffff,0x7777);
    uVar1 = 0x83b;
  }
  (*pcRam802074d0)(0xcbc,0xffffffff,uVar1);
  return;
}
