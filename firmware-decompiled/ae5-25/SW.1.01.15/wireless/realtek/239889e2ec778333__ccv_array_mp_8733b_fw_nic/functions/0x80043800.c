// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_800437e0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_80043800
// 地址：0x80043800
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_80043800(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;

  while( true ) {
    bVar1 = *param_2;
    uVar4 = (uint)bRam80204082 - (uint)bRam80204081;
    if ((int)uVar4 < 0) {
      uVar4 = (bRam80204082 + 0x28) - (uint)bRam80204081;
    }
    uVar4 = uVar4 & 0xff;
    *(undefined1 *)(param_1 + (uint)*param_2) = 1;
    *(byte *)(param_1 + (uint)*param_2 + 1) = bRam80204081 * '\f' + '\x02';
    *(undefined1 *)(param_1 + (uint)*param_2 + 2) = uRam80204080;
    *param_2 = *param_2 + 3;
    *(byte *)(param_1 + (uint)*param_2) = bRam80204081;
    *param_2 = *param_2 + 1;
    bVar2 = 0;
    while ((bVar2 < bRam80204081 && (*param_2 + 0xc < 0xdb))) {
      (*pcRam80200178)(param_1 + (uint)*param_2,uVar4 * 0xc + -0x7fdfbf7c,0xc);
      uVar4 = uVar4 + 1 & 0xff;
      uVar5 = uVar4 ^ 0x28;
      *param_2 = *param_2 + 0xc;
      uVar4 = uVar4 & (int)(-uVar5 | uVar5) >> 0x1f;
      bVar2 = bVar2 + 1;
    }
    if (bRam80204081 == bVar2) break;
    pcVar3 = (char *)(param_1 + (bVar1 + 1 & 0xff));
    pcVar3[2] = bVar2;
    *pcVar3 = bVar2 * '\f' + '\x02';
    FUN_800437e0(0,0,param_1,*param_2);
    bRam80204081 = bRam80204081 - bVar2;
    *param_2 = 0;
  }
  return;
}
