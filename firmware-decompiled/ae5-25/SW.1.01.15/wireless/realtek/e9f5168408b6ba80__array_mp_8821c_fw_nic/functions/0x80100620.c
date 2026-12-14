// 功能：功能未能确认。读取 0x8003e2b0 的字，写入 v1+0x0 指向的字，按 v0 是否为零选择路径。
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
