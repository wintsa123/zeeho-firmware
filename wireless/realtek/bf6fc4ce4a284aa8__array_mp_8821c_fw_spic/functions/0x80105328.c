// 功能：根据 0x80204d31 的五种取值选取寄存器读数，截取有效位并换算计数。
// 名称：FUN_80105328
// 地址：0x80105328
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x80035328。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Removing unreachable block (ram,0x8003539c) */

uint FUN_80105328(void)

{
  uint *puVar2;
  uint uVar1;
  uint uVar3;

  switch(uRam80204d31) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *puRam800374bc;
    goto LAB_8003538a;
  case 1:
    puVar2 = puRam800374bc;
    break;
  case 2:
    puVar2 = puRam800374c0;
    goto LAB_80035384;
  case 3:
    puVar2 = puRam800374c0;
    break;
  case 4:
    puVar2 = puRam800374c4;
LAB_80035384:
    uVar1 = *puVar2;
    uVar3 = 0xfff;
LAB_8003538a:
    uVar1 = uVar1 & uVar3;
    goto LAB_8003538c;
  default:
    return 0x66;
  }
  uVar1 = (*puVar2 & 0xfffffff) >> 0x10;
LAB_8003538c:
  return (uVar1 << 10) / 1000;
}
