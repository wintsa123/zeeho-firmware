// 功能：取 0x80207db0 高三位，清理前态并串联两次检查，命中时按该索引执行三步更新，再以零标记提交。
// 名称：FUN_80102ea0
// 地址：0x80102ea0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032ea0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80102ea0(void)

{
  byte bVar1;
  int iVar2;

  bVar1 = bRam80207db0 >> 5;
  FUN_80102c58(0);
  iVar2 = FUN_801029e8();
  if ((iVar2 != 0) && (iVar2 = FUN_801029a4(), iVar2 != 0)) {
    FUN_8010b238(bVar1);
    FUN_8010b27c(bVar1);
    FUN_8010b260(bVar1);
    FUN_80102e5c(0,bVar1);
  }
  return;
}
