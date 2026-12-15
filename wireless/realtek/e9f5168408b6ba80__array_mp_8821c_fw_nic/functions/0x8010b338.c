// 功能：逐项检查间隔 16 字节的记录，按头字节高三位选择七项回调表，推进七位循环索引并写回。
// 名称：FUN_8010b338
// 地址：0x8010b338
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003b338。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010b338(void)

{
  byte bVar1;
  code *pcVar2;
  uint uVar3;

  uVar3 = (uint)*pbRam8003e8d0;
  bVar1 = *pbRam8003e8d4;
  if (*pbRam8003e8d0 != bVar1) {
    do {
      switch(*(byte *)(uVar3 * 0x10 + iRam8003e7a4) >> 5) {
      case 0:
        if (cRam80207eeb == '\0') {
          pcVar2 = pcRam80207274;
          break;
        }
        goto LAB_8003b3d0;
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
        goto LAB_8003b3d0;
      case 6:
        pcVar2 = pcRam80207264;
      }
      (*pcVar2)(uVar3);
LAB_8003b3d0:
      uVar3 = uVar3 + 1 & 0x7f;
    } while (bVar1 != uVar3);
    *pbRam8003e8d0 = bVar1;
  }
  return;
}
