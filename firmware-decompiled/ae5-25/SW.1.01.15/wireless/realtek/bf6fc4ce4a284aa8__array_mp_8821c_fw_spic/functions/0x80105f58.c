// 功能：按间隔 16 字节的记录头高三位查询七项跳表，选取回调并推进循环索引。
// 名称：FUN_80105f58
// 地址：0x80105f58
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035f58。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_80105f58(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;

  uVar3 = (uint)*pbRam80037510;
  bVar1 = *pbRam80037514;
  if (*pbRam80037510 != bVar1) {
    do {
      switch(*(byte *)(uVar3 * 0x10 + iRam800373f8) >> 5) {
      case 0:
        if (cRam80207e63 == '\0') {
          pcVar2 = pcRam80207274;
          break;
        }
        goto LAB_80035ff0;
      case 1:
        pcVar2 = pcRam80207268;
        break;
      case 2:
        pcVar2 = pcRam8020725c;
        break;
      case 3:
        pcVar2 = pcRam8020726c;
        break;
      case 4:
        pcVar2 = pcRam80207260;
        break;
      default:
        goto LAB_80035ff0;
      case 6:
        pcVar2 = pcRam80207264;
      }
      (*pcVar2)(uVar3);
LAB_80035ff0:
      uVar3 = uVar3 + 1 & 0x7f;
    } while (bVar1 != uVar3);
    *pbRam80037510 = bVar1;
  }
  return;
}
