// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理。
// 名称：FUN_800565cc
// 地址：0x800565cc
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800565cc(void)

{
  if ((bRam802070b5 & 3) == 0) {
    if (bRam802070b6 < bRam802070b5 >> 2) {
      return;
    }
    bRam802070b6 = bRam802070b5 & 3;
  }
  if (((bRam80205207 & 1) != 0) && (bRam8020708f == 0)) {
    bRam802043f0 = bRam802043f0 + 1;
    if (0x13 < bRam802043f0) {
      bRam802043f0 = bRam8020708f;
      (*pcRam8020069c)();
      (*pcRam8020068c)(7);
      (*pcRam8020068c)(8);
    }
    (*pcRam802006f0)(uRam80205208);
    bRam8020708f = 1;
    bRam8020708d = bRam8020708d | 1;
  }
  return;
}
