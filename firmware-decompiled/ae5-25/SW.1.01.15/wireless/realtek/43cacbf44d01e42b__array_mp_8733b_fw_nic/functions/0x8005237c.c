// 功能：比较升级和降级指标，按阈值选择速率调整方向。
// 名称：FUN_8005237c
// 地址：0x8005237c
// 组件：array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_8005237c(uint param_1,uint param_2,undefined1 *param_3,undefined1 *param_4,
                 undefined2 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  uint uVar5;
  ushort uStack_20;
  ushort auStack_1e [3];
  uint uStack_18;
  int iStack_14;

  iStack_14 = (param_1 & 0xff) * 0x30 + -0x7fdf8a00;
  uStack_18 = param_2 & 0x7f;
  uStack_20 = 0;
  auStack_1e[0] = 0;
  FUN_80052128(param_1 & 0xff,param_5,uStack_18,&uStack_20,auStack_1e);
  uVar1 = 10;
  if ((param_2 & 0x80) == 0) {
    uVar1 = (uint)*(byte *)(uStack_18 + 0x80207954);
  }
  uVar5 = 0;
  if ((uint)auStack_1e[0] < uStack_20 + 3 + uVar1) {
    uVar5 = uVar1 + ((uStack_20 + 3) - (uint)auStack_1e[0]) & 0xff;
  }
  uVar1 = 0;
  if ((uint)auStack_1e[0] < (uint)*(byte *)(uStack_18 + 0x80207900) + (uint)uStack_20) {
    uVar1 = ((uint)uStack_20 - (uint)auStack_1e[0]) + (uint)*(byte *)(uStack_18 + 0x80207900) & 0xff
    ;
  }
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x802020f0,*(undefined1 *)(uStack_18 + 0x80207900),
                 *(undefined1 *)(uStack_18 + 0x80207954));
  }
  if ((uRam80207228 & 0x100) != 0) {
    FUN_8005062c(0x80202100,uVar1,uVar5);
  }
  uVar2 = *(byte *)(iStack_14 + 0x1e) & 0x3f;
  if (*(char *)(iStack_14 + 0x1e) < '\0') {
    if (uVar5 < uVar2) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar5 - uVar2 & 0xff;
    }
    if (uVar1 < uVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = uVar1 - uVar2 & 0xff;
    }
  }
  else if ((*(byte *)(iStack_14 + 0x1e) & 0x3f) != 0) {
    uVar5 = uVar5 + uVar2 & 0xff;
    uVar1 = uVar1 + uVar2 & 0xff;
  }
  uVar4 = (undefined1)uVar5;
  uVar3 = (undefined1)uVar1;
  if (0x41 < uVar1) {
    uVar3 = 0x41;
  }
  *param_3 = uVar3;
  if (0x5a < uVar5) {
    uVar4 = 0x5a;
  }
  *param_4 = uVar4;
  return;
}
