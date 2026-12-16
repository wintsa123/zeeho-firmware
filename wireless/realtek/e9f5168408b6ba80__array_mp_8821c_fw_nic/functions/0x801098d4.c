// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80109fd4、FUN_80102394、FUN_801024e8，根据条件分支处理。
// 名称：FUN_801098d4
// 地址：0x801098d4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800398d4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_801098d4(void)

{
  byte bVar1;
  char cVar2;

  bVar1 = FUN_80109fd4();
  if ((bVar1 & 1) == 0) {
    FUN_80102394(0,0);
  }
  else {
    FUN_80102394(0,1);
    if ((*puRam8003e82c & 0x100) != 0) {
      *puRam8003e82c = *puRam8003e82c | 0x100;
    }
  }
  if ((bVar1 & 0x40) != 0) {
    cVar2 = '\0';
    if (-1 < *pcRam8003e830) {
      cVar2 = -0x80;
    }
    *pcRam8003e830 = cVar2;
  }
  FUN_801024e8(uRam80204558,uRam80204559,uRam8020455f,2);
  return;
}
