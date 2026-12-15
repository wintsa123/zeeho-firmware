// 功能：根据 0x80204d31 从五组寄存器取值，提取有效字段后将数值左移 10 位再除以 1000。
// 名称：FUN_8010a4fc
// 地址：0x8010a4fc
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003a4fc。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
/* WARNING: Removing unreachable block (ram,0x8003a570) */

uint FUN_8010a4fc(void)

{
  uint *puVar2;
  uint uVar1;
  uint uVar3;

  switch(uRam80204d31) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *puRam8003e2e8;
    goto LAB_8003a55e;
  case 1:
    puVar2 = puRam8003e2e8;
    break;
  case 2:
    puVar2 = puRam8003e888;
    goto LAB_8003a558;
  case 3:
    puVar2 = puRam8003e888;
    break;
  case 4:
    puVar2 = puRam8003e88c;
LAB_8003a558:
    uVar1 = *puVar2;
    uVar3 = 0xfff;
LAB_8003a55e:
    uVar1 = uVar1 & uVar3;
    goto LAB_8003a560;
  default:
    return 0x66;
  }
  uVar1 = (*puVar2 & 0xfffffff) >> 0x10;
LAB_8003a560:
  return (uVar1 << 10) / 1000;
}
