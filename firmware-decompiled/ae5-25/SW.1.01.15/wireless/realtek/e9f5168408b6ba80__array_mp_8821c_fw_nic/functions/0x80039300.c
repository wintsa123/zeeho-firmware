// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，使用常量 0x80109300、0x18b4、0x7fdffe38。
// 名称：FUN_80039300
// 地址：0x80039300
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80109300。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80039300(void)

{
  uint uVar1;

  uVar1 = 0;
  do {
    *(undefined2 *)((uVar1 + 0x18b4) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1834) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x17b4) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x19b4) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1a34) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1ab4) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1c44) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1bc4) * 2 + -0x7fdffe38) = 0;
    *(undefined2 *)((uVar1 + 0x1cc4) * 2 + -0x7fdffe34) = 0;
    *(undefined2 *)((uVar1 + 0x1d44) * 2 + -0x7fdffe34) = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while ((uVar1 ^ 0x80) != 0);
  uRam80203b50 = uVar1 ^ 0x80;
  return;
}
