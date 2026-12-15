// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80030610、0x80030611、0x80030612。
// 名称：FUN_80100610
// 地址：0x80100610
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030610。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100610(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *puRam800371f8 = 0x80030611;
  uVar3 = *puRam800374d8;
  uVar2 = *puRam800374dc;
  uVar1 = *puRam800374e0;
  if (*piRam800374e4 != 0) {
    *puRam80037268 = *puRam80037268 | uRam800374e8;
    *puRam800374ec = uVar3;
    *puRam800374f0 = uVar2;
    *puRam800374f4 = uVar1;
    *pbRam800374f8 = *pbRam800374f8 & 0xf0 | 2;
    *pbRam80037270 = *pbRam80037270 ^ 0x80;
  }
  *puRam800371f8 = 0x80030612;
  return;
}
