// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801031e8，根据条件分支处理。
// 名称：FUN_80109044
// 地址：0x80109044
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80039044。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80109044(undefined1 param_1)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  iVar2 = (*pcRam80207578)(uRam80207ee5);
  if (((iVar2 == 1) && ((bRam8020453c & 0x7f) != 0)) &&
     (bVar3 = bRam80204545 & 0xfe, bVar1 = bRam80204545 & 6, bRam80204545 = bVar3, bVar1 == 0)) {
    FUN_801031e8(param_1);
  }
  return;
}
