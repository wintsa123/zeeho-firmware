// 功能：按首参数选择五组掩码并更新控制字，再按第二参数选择偏移及地址窗口读取一个 32 位值。
// 名称：FUN_8010228c
// 地址：0x8010228c
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x8003228c。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_8010228c(undefined1 param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  iVar1 = (uint)(param_2 == '\x01') * 4;
  switch(param_1) {
  case 0:
    uVar2 = *puRam8003e2e8 & uRam8003e300;
    goto LAB_80032308;
  case 1:
    uVar2 = *puRam8003e2e8 & uRam8003e300;
    uVar3 = uRam8003e30c;
    break;
  case 2:
    uVar2 = *puRam8003e2e8 & uRam8003e300;
    uVar3 = uRam8003e310;
    break;
  case 3:
    uVar2 = *puRam8003e2e8 & uRam8003e300;
    uVar3 = uRam8003e314;
    break;
  case 4:
    *puRam8003e2e8 = *puRam8003e2e8 & uRam8003e300 | uRam8003e318;
    uVar3 = iVar1 + 0x560U & 0xff00;
    if ((uVar3 != 0x1000) && (uVar3 != 0)) {
      return *(undefined4 *)(iVar1 + iRam8003e308);
    }
    goto LAB_80032378;
  default:
    return 0xffffffff;
  }
  uVar2 = uVar2 | uVar3;
LAB_80032308:
  *puRam8003e2e8 = uVar2;
  uVar3 = iVar1 + 0x560U & 0xff00;
  if ((uVar3 == 0x1000) || (uVar3 == 0)) {
LAB_80032378:
    iVar4 = iRam8003e304;
  }
  else {
    iVar4 = iRam8003e308;
  }
  return *(undefined4 *)(iVar1 + iVar4);
}
