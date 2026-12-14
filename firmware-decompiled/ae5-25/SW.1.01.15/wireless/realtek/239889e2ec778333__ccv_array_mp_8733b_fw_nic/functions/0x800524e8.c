// 功能：按记录的速率与限制字段计算速率上限状态。
// 名称：FUN_800524e8
// 地址：0x800524e8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

byte FUN_800524e8(uint param_1,byte param_2)

{
  byte bVar1;
  int iVar2;
  byte bVar3;

  if (param_2 != 0xff) {
    bVar3 = param_2 & 0x7f;
    iVar2 = FUN_80051b54(bVar3);
    bVar1 = *(byte *)((param_1 & 0xff) * 0x30 + iVar2 + -0x7fdf89c8);
    if ((uRam80207240 & 0x200) != 0) {
      FUN_8005064c(0x8020212c,param_2,bVar1);
    }
    if (bVar1 == 0xff) {
      return param_2;
    }
    if (bVar3 <= (bVar1 & 0x7f)) {
      if (bVar3 != (bVar1 & 0x7f)) {
        return param_2;
      }
      if ((param_2 & 0x80) != (bVar1 & 0x80)) {
        if ((param_2 & 0x80) == 0) {
          return param_2;
        }
        if ((bVar1 & 0x80) != 0) {
          return param_2;
        }
      }
    }
  }
  return 0xff;
}
