// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_80045720，操作全局量 LAB_8004584a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_800457a8
// 地址：0x800457a8
// 组件：ccv_array_mp_8733b_fw_nic
// 反编译器：Ghidra 12.2 与 GNU objdump 2.40，Realtek Wi-Fi 压缩指令，无延迟槽模型

void FUN_800457a8(uint param_1,char param_2,uint param_3)

{
  int iVar1;
  ushort uVar2;
  uint uVar3;
  ushort uVar4;
  int iVar5;

  param_1 = param_1 & 0xff;
  if (2 < param_1) {
    return;
  }
  iVar1 = param_1 * 0x42;
  if (param_2 == '\0') {
    *(short *)(iVar1 + -0x7fdfbd5e) = *(short *)(iVar1 + -0x7fdfbd5e) + 1;
    if (*(short *)(iVar1 + -0x7fdfbd5e) == 0) {
      *(undefined2 *)(iVar1 + -0x7fdfbd5e) = 1;
    }
    uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbd98);
    *(uint *)(param_1 * 4 + -0x7fdfbd8c) = param_3;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 < param_3) {
      iVar5 = iRam80204290 - iRam8020428c;
LAB_8004584a:
      FUN_80045720(iVar1 + -0x7fdfbd64,iVar5,param_3 - uVar3);
      return;
    }
    uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
    uVar2 = 4;
  }
  else {
    *(short *)(iVar1 + -0x7fdfbd60) = *(short *)(iVar1 + -0x7fdfbd60) + 1;
    if (*(short *)(iVar1 + -0x7fdfbd60) == 0) {
      *(undefined2 *)(iVar1 + -0x7fdfbd60) = 1;
    }
    uVar3 = *(uint *)(param_1 * 4 + -0x7fdfbd8c);
    *(uint *)(param_1 * 4 + -0x7fdfbd98) = param_3;
    if (uVar3 == 0) {
      uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
      uVar2 = 1;
    }
    else {
      if (uVar3 < param_3) {
        iVar5 = iRam8020428c;
        goto LAB_8004584a;
      }
      uVar4 = *(ushort *)(iVar1 + -0x7fdfbd26);
      uVar2 = 2;
    }
  }
  *(ushort *)(iVar1 + -0x7fdfbd26) = uVar2 | uVar4;
  *(char *)(iVar1 + -0x7fdfbd24) = *(char *)(iVar1 + -0x7fdfbd24) + '\x01';
  return;
}
