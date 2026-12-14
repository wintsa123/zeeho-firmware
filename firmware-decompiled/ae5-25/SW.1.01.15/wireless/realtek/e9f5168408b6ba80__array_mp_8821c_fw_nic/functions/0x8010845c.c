// 功能：按五项索引选择状态字，把第二参数指定的位并入缓存并同步到目标寄存器。
// 名称：FUN_8010845c
// 地址：0x8010845c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003845c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
void FUN_8010845c(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;

  switch(param_1) {
  case 0:
    uVar1 = uRam802001c8 | param_2;
    uRam802001c8 = uVar1;
    *puRam8003e718 = param_2;
    puVar2 = puRam8003e7bc;
    break;
  case 1:
    uVar1 = uRam802001cc | param_2;
    uRam802001cc = uVar1;
    *puRam8003e7c0 = param_2;
    puVar2 = puRam8003e7c4;
    break;
  case 2:
    uVar1 = uRam802001d0 | param_2;
    uRam802001d0 = uVar1;
    *puRam8003e7c8 = param_2;
    puVar2 = puRam8003e7cc;
    break;
  case 3:
    uVar1 = uRam802001d4 | param_2;
    uRam802001d4 = uVar1;
    *puRam8003e7d0 = param_2;
    puVar2 = puRam8003e7d4;
    break;
  case 4:
    uVar1 = uRam802001d8 | param_2;
    uRam802001d8 = uVar1;
    *puRam8003e7d8 = param_2;
    *puRam8003e7dc = uVar1;
  default:
    return;
  }
  *puVar2 = uVar1;
  return;
}
