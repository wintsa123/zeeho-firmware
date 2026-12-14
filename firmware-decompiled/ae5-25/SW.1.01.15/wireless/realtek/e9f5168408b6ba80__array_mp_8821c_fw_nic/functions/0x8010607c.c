// 功能：功能未能确认。读取 0x8003e6b4 的字，写入 v1+0x0 指向的字，按比较结果决定是否转到 0x80106096。
// 名称：FUN_8010607c
// 地址：0x8010607c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003607c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010607c(uint param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_2 + iRam8003e6b4);
  puVar2 = (undefined4 *)(param_2 + iRam8003e6b8);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != puVar2);
  *(uint *)(param_2 + iRam8003e6b4) = param_1 & 0x3fff | uRam8003e458;
  *(byte *)(param_2 + iRam8003e6bc) = *(byte *)(param_2 + iRam8003e6bc) | 0x10;
  return;
}
