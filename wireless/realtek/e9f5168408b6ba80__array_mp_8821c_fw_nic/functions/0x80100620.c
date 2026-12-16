// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x80030620、0x80030621、0x80030622。
// 名称：FUN_80100620
// 地址：0x80100620
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80030620。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80100620(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  *puRam8003e2b0 = 0x80030621;
  uVar3 = *puRam8003e8a0;
  uVar2 = *puRam8003e8a4;
  uVar1 = *puRam8003e8a8;
  if (*piRam8003e8ac != 0) {
    *puRam8003e36c = *puRam8003e36c | uRam8003e42c;
    *puRam8003e8b0 = uVar3;
    *puRam8003e8b4 = uVar2;
    *puRam8003e8b8 = uVar1;
    *pbRam8003e8bc = *pbRam8003e8bc & 0xf0 | 2;
    *pbRam8003e440 = *pbRam8003e440 ^ 0x80;
  }
  *puRam8003e2b0 = 0x80030622;
  return;
}
