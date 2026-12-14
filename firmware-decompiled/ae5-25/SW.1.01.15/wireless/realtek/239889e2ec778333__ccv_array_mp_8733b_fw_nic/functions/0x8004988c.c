// 功能：按五项跳表选择状态来源，不同分支读取不同寄存器或掩码，汇合后计算结果。
// 名称：FUN_8004988c
// 地址：0x8004988c
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

/* WARNING: Removing unreachable block (ram,0x80049900) */

uint FUN_8004988c(void)

{
  uint *puVar2;
  uint uVar1;
  uint uVar3;

  switch(uRam802070e9) {
  case 0:
    uVar3 = 0xffff;
    uVar1 = *puRam802013d8;
    goto LAB_800498ee;
  case 1:
    puVar2 = puRam802013d8;
    break;
  case 2:
    puVar2 = puRam80201b40;
    goto LAB_800498e8;
  case 3:
    puVar2 = puRam80201b40;
    break;
  case 4:
    puVar2 = puRam80201b44;
LAB_800498e8:
    uVar1 = *puVar2;
    uVar3 = 0xfff;
LAB_800498ee:
    uVar1 = uVar1 & uVar3;
    goto LAB_800498f0;
  default:
    return 0x66;
  }
  uVar1 = (*puVar2 & 0xfffffff) >> 0x10;
LAB_800498f0:
  return (uVar1 << 10) / 1000;
}
