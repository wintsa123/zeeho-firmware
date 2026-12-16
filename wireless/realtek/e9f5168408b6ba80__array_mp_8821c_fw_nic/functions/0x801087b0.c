// 功能：按索引从五项表选取状态来源，再根据第二参数选择掩码并返回提取的位。
// 名称：FUN_801087b0
// 地址：0x801087b0
// 组件：array_mp_8821c_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800387b0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
uint FUN_801087b0(undefined1 param_1,char param_2)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;

  switch(param_1) {
  case 0:
    if (param_2 != '\0') {
      pbVar1 = pbRam8003e7f8;
LAB_800387fa:
      uVar2 = (uint)(*pbVar1 >> 1);
      break;
    }
    pbVar1 = pbRam8003e7f8;
    goto LAB_800387ec;
  case 1:
    if (param_2 != '\0') {
      pbVar1 = pbRam8003e7fc;
      goto LAB_800387fa;
    }
    pbVar1 = pbRam8003e7fc;
LAB_800387ec:
    uVar3 = (uint)*pbVar1;
    uVar2 = 1;
    goto LAB_80038864;
  case 2:
    if (param_2 == '\0') {
      uVar2 = (uint)(*pbRam8003e7fc >> 2);
    }
    else {
      uVar2 = (uint)(*pbRam8003e7fc >> 3);
    }
    break;
  case 3:
    if (param_2 == '\0') {
      uVar2 = (uint)(*pbRam8003e7fc >> 4);
    }
    else {
      uVar2 = (uint)(*pbRam8003e7fc >> 5);
    }
    break;
  case 4:
    if (param_2 != '\0') {
      return (uint)(int)(char)*pbRam8003e7fc >> 0x1f;
    }
    uVar2 = (uint)(*pbRam8003e7fc >> 6);
    break;
  default:
    return 0;
  }
  uVar3 = 1;
LAB_80038864:
  return uVar2 & uVar3;
}
