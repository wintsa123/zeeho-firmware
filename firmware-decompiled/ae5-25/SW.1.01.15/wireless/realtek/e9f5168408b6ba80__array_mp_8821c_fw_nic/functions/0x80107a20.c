// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80037a20。
// 名称：FUN_80107a20
// 地址：0x80107a20
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80037a20。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80107a20(undefined1 param_1)

{
  undefined1 auStack_18 [2];
  undefined1 uStack_16;
  undefined2 uStack_a;

  auStack_18[0] = 0x22;
  uStack_a = 1;
  uStack_16 = param_1;
  (*pcRam802072b8)(auStack_18);
  return;
}
