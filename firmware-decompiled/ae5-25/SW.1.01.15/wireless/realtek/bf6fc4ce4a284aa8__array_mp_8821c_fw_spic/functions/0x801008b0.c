// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80104ee0、FUN_801047c4、FUN_80104fe4、FUN_80104954、FUN_80104a90，根据条件分支处理，包含循环遍历。
// 名称：FUN_801008b0
// 地址：0x801008b0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800308b0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801008b0(void)

{
  uint uVar1;

  *puRam800371f8 = 0x800308b1;
  FUN_80104ee0();
  FUN_801047c4();
  FUN_80104fe4();
  if (uRam802001fc != 0) {
    uVar1 = 0;
    do {
      if ((0x1000 << (uVar1 & 0x1f) & uRam802001fc) != 0) {
        FUN_80104954(uVar1);
      }
      uVar1 = uVar1 + 1;
    } while (uVar1 != 0x10);
    if ((uRam802001fc & 0x100) != 0) {
      FUN_80104a90();
    }
    *puRam800371f8 = 0x800308b2;
  }
  return;
}
