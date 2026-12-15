// 功能：按低 16 位偏移定位寄存器，全掩码时写入完整字，否则读取原值、按掩码移位合并再写回。
// 名称：FUN_80104b44
// 地址：0x80104b44
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80034b44。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80104b44(uint param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;

  param_1 = param_1 & 0xffff;
  if (param_2 == 0xffffffff) {
    *(int *)(param_1 + iRam8003722c) = param_3;
  }
  else {
    uVar1 = FUN_80104b08(param_1,0xffffffff);
    uVar2 = (*pcRam802074b0)(param_2);
    *(uint *)(param_1 + iRam8003722c) = param_3 << (uVar2 & 0x1f) & param_2 | ~param_2 & uVar1;
  }
  return;
}
