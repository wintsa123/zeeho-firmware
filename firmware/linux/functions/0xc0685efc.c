// 功能：恢复ESP输入时被挪动的IP头/ESP头位置，把保存的原始头拷回skb。
// 名称：esp_input_restore_header
// 地址：0xc0685efc
// 组件：Linux
// 反编译器：Ghidra 12.2

void esp_input_restore_header(int param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;

  puVar2 = *(undefined4 **)(param_1 + 0xa8);
  iVar3 = *(int *)(param_1 + 0x3c);
  puVar2[1] = *puVar2;
  *puVar2 = *(undefined4 *)(iVar3 + 3U & 0xfffffffc);
  uVar4 = *(int *)(param_1 + 0x54) - 4;
  *(uint *)(param_1 + 0x54) = uVar4;
  if (uVar4 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0685f28);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 4;
  return;
}
