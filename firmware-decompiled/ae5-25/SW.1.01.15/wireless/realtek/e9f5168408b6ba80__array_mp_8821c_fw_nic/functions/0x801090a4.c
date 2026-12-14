// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_801031e8，根据条件分支处理。
// 名称：FUN_801090a4
// 地址：0x801090a4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800390a4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801090a4(undefined1 param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;

  iVar3 = (*pcRam80207578)(uRam80207ee5);
  if ((iVar3 == 1) && ((bRam8020453c & 0x7f) != 0)) {
    *puRam8003e3bc = 0;
    *puRam8003e348 = 2;
    bRam80204541 = bRam80204541 & 0xfd;
    bVar2 = bRam80204545 & 0xfd;
    bVar1 = bRam80204545 & 5;
    bRam80204545 = bVar2;
    if (bVar1 == 0) {
      FUN_801031e8(param_1);
    }
  }
  return;
}
