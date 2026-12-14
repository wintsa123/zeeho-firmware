// 功能：功能未能确认。读取 0x80037384 的字，写入 v0+0x0 指向的半字，按 v0 是否为零选择路径，调用 0x80102ca8。
// 名称：FUN_80102dac
// 地址：0x80102dac
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032dac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80102dac(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = FUN_80102ca8();
  if (iVar1 != 0) {
    uVar3 = *puRam80037384 & uRam80037288;
    iVar2 = uVar3 + 1;
    *puRam80037388 = (short)iVar2;
    *pbRam8003738c = (byte)((uint)iVar2 >> 0x10) | *pbRam8003738c & 0xf0;
    FUN_80102cfc(*(short *)(param_1 + 0xe) + 2);
    FUN_80102d58(uVar3 + 0x19,param_1);
    *puRam80037370 = 1;
  }
  return iVar1 != 0;
}
