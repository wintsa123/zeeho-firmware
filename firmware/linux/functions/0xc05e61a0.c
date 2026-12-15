// 功能：释放设备上仍按下的按键：扫描 key 位图，对每个置位键上报 EV_KEY/释放值并通过 input_pass_values 发送，最后清空位图。
// 名称：input_dev_release_keys.part.0
// 地址：0xc05e61a0
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_dev_release_keys_part_0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar2 = param_1 + 0xf0;
  iVar1 = _find_first_bit_le(iVar2,0x300);
  if (iVar1 < 0x300) {
    do {
      uStack_20 = CONCAT22((short)iVar1,1);
      uStack_1c = 0;
      input_pass_values_part_0(param_1,&uStack_20,1);
      iVar1 = _find_next_bit_le(iVar2,0x300,iVar1 + 1);
    } while (iVar1 < 0x300);
    uStack_20 = 0;
    uStack_1c = 1;
    input_pass_values_part_0(param_1,&uStack_20,1);
  }
  __memzero(iVar2,0x60);
  return;
}
