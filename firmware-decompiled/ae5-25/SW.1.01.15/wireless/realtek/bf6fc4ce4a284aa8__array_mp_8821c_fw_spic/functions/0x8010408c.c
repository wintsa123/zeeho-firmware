// 功能：按五项选择器合并指定的状态位，将新值同步到缓存和对应寄存器。
// 名称：FUN_8010408c
// 地址：0x8010408c
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003408c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010408c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  switch(param_1) {
  case 0:
    uVar1 = uRam802001c8 | param_2;
    uRam802001c8 = uVar1;
    *puRam800373c4 = param_2;
    puVar2 = puRam80037418;
    break;
  case 1:
    uVar1 = uRam802001cc | param_2;
    uRam802001cc = uVar1;
    *puRam8003741c = param_2;
    puVar2 = puRam80037420;
    break;
  case 2:
    uVar1 = uRam802001d0 | param_2;
    uRam802001d0 = uVar1;
    *puRam80037424 = param_2;
    puVar2 = puRam80037428;
    break;
  case 3:
    uVar1 = uRam802001d4 | param_2;
    uRam802001d4 = uVar1;
    *puRam8003742c = param_2;
    puVar2 = puRam80037430;
    break;
  case 4:
    uVar1 = uRam802001d8 | param_2;
    uRam802001d8 = uVar1;
    *puRam80037434 = param_2;
    *puRam80037438 = uVar1;
  default:
    return;
  }
  *puVar2 = uVar1;
  return;
}
