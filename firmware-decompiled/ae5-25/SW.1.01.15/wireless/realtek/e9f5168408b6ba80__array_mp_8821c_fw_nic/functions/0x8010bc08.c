// 功能：功能未能确认。读取 0x802044a7 的字节，写入 s0+0x48c4 指向的字节，按 a0 是否为零选择路径，调用 0x80104540。
// 名称：FUN_8010bc08
// 地址：0x8010bc08
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003bc08。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010bc08(char param_1,undefined1 param_2)

{
  byte bVar1;

  if (param_1 == '\0') {
    if ((bRam80204a72 & 8) == 0) {
      FUN_80104540(param_2,0);
      (*pcRam80207430)(uRam802044a7,0,8,param_2);
    }
    else {
      FUN_8010bb88();
    }
  }
  else {
    FUN_80104540(param_2,1);
    bVar1 = (*pcRam80207430)(uRam802044a7,1,8,param_2);
    bRam80204a8c = bRam80204a8c & 0xf9 | (bVar1 & 1) << 1;
  }
  return;
}
