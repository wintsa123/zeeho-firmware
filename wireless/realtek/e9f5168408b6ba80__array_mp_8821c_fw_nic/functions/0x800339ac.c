// 功能：按首参数从五个寄存器指针中选取半字，按 0x4000 标志决定是否进行后续调用。
// 名称：FUN_800339ac
// 地址：0x800339ac
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x801039ac。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_800339ac(undefined1 param_1)

{
  ushort *puVar1;
  ushort uVar2;

  uVar2 = 0;
  switch(param_1) {
  case 0:
    puVar1 = puRam8003e37c;
    break;
  case 1:
    puVar1 = puRam8003e380;
    break;
  case 2:
    puVar1 = puRam8003e384;
    break;
  case 3:
    puVar1 = puRam8003e388;
    break;
  case 4:
    puVar1 = puRam8003e38c;
    break;
  default:
    goto LAB_80103a02;
  }
  uVar2 = *puVar1;
LAB_80103a02:
  if ((uVar2 & 0x4000) != 0) {
    FUN_8010bb88();
  }
  return;
}
