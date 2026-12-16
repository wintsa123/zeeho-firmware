// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段，使用常量 0x80032cfc、0x3fff。
// 名称：FUN_80102cfc
// 地址：0x80102cfc
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032cfc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102cfc(uint param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_2 + iRam80037374);
  puVar2 = (undefined4 *)(param_2 + iRam80037378);
  do {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != puVar2);
  *(uint *)(param_2 + iRam80037374) = param_1 & 0x3fff | uRam8003728c;
  *(byte *)(param_2 + iRam8003737c) = *(byte *)(param_2 + iRam8003737c) | 0x10;
  return;
}
