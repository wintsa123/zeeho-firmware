// 功能：功能未能确认。读取 0x8003e920 的字，写入 v1+0x0 指向的字，比较 a0 与 1，调用 0x80105828。
// 名称：FUN_8010b8e4
// 地址：0x8010b8e4
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b8e4。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b8e4(int param_1)

{
  uint uVar1;
  char cVar2;

  if (param_1 == 1) {
    *puRam8003e920 = *puRam8003e920 & uRam8003e924 | uRam8003e3e4;
    if (((uRam80207dd8 & 0x80) == 0) || (4 < bRam80204540)) {
      FUN_80105828(0,1);
    }
    else {
      FUN_80105828(1,1);
      cVar2 = '\n';
      do {
        uVar1 = FUN_80109e34(0,1,0xffffffff);
        if ((uVar1 & 4) == 0) {
          FUN_80105828(1,1);
        }
        else {
          cVar2 = '\x01';
        }
        cVar2 = cVar2 + -1;
      } while (cVar2 != '\0');
    }
LAB_8003b99a:
    uVar1 = *puRam8003e928 | uRam8003e45c;
  }
  else {
    if (param_1 == 0) {
      *puRam8003e920 = *puRam8003e920 & uRam8003e924;
    }
    else if (param_1 != 2) {
      if (param_1 != 3) {
        return;
      }
      goto LAB_8003b99a;
    }
    uVar1 = *puRam8003e928 & uRam8003e460;
  }
  *puRam8003e928 = uVar1;
  return;
}
