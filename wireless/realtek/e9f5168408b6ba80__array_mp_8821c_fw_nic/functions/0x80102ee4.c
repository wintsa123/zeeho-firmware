// 功能：从 0x80207db0 提取高三位，先清理前态，再按查询结果执行索引更新并提交查询是否为零的标志。
// 名称：FUN_80102ee4
// 地址：0x80102ee4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032ee4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102ee4(void)

{
  byte bVar1;
  int iVar2;

  bVar1 = bRam80207db0;
  FUN_80102c58(0);
  iVar2 = FUN_801029e8();
  if (iVar2 != 0) {
    FUN_80102bbc(bVar1 >> 5);
  }
  FUN_80102e5c(iVar2 == 0,bVar1 >> 5);
  return;
}
