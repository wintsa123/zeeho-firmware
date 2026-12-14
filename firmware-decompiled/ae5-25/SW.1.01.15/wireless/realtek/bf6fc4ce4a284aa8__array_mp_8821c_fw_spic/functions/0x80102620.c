// 功能：功能未能确认。读取 0x802074dc 的字，写入 s0+0x0 指向的半字，比较 v0 与 4096，经 0x802074dc 回调。
// 名称：FUN_80102620
// 地址：0x80102620
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80032620。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
bool FUN_80102620(uint param_1,uint param_2,uint param_3,ushort param_4,ushort *param_5)

{
  bool bVar1;
  int iVar2;

  *param_5 = 0;
  bVar1 = false;
  if ((param_1 & 3) == 0) {
    while( true ) {
      if (((param_1 & 0xff00) == 0x1000) || ((param_1 & 0xff00) == 0)) {
        iVar2 = iRam80037228;
      }
      else {
        iVar2 = iRam8003722c;
      }
      if (((*(uint *)((param_1 & 0xffff) + iVar2) & param_2) == param_3) || (param_4 <= *param_5))
      break;
      (*pcRam802074dc)(10);
      *param_5 = *param_5 + 1;
    }
    bVar1 = *param_5 < param_4;
  }
  return bVar1;
}
