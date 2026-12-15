// 功能：将首参数减 2 后通过十二项表分派本地查询或回调，按命中分支返回查询结果。
// 名称：FUN_801039e0
// 地址：0x801039e0
// 组件：array_mp_8821c_fw_spic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

// 执行地址 0x800339e0。FUN_ 使用索引地址，数据、标签与指针值沿用执行坐标。
undefined4 FUN_801039e0(char param_1,undefined4 param_2)

{
  undefined4 uVar1;
  code *pcVar2;

  if ((byte)(param_1 - 0xeU) < 4) {
    uVar1 = FUN_80031f98();
    return uVar1;
  }
  switch(param_1) {
  case '\x02':
    uVar1 = FUN_80105994(param_2);
    return uVar1;
  case '\x03':
    uVar1 = (*pcRam802075d4)();
    return uVar1;
  default:
    *puRam80037268 = *puRam80037268 | uRam800372b8;
    return 0xff;
  case '\b':
    pcVar2 = pcRam802075d8;
    break;
  case '\t':
    pcVar2 = pcRam802075dc;
    break;
  case '\n':
    pcVar2 = pcRam802075e0;
    break;
  case '\v':
    pcVar2 = pcRam802075b4;
    break;
  case '\f':
    pcVar2 = pcRam802075e4;
    break;
  case '\r':
    pcVar2 = pcRam802075c8;
  }
  uVar1 = (*pcVar2)(param_2);
  return uVar1;
}
