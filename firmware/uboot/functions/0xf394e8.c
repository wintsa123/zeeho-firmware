// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00f1aa94、FUN_00f38fcc，操作全局量 DAT_00f7319c、DAT_00f7311c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00f394e8
// 地址：0xf394e8
// 组件：U-Boot
// 反编译器：Ghidra 12.2

void FUN_00f394e8(int param_1)

{
  uint *puVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xa4);
  uVar4 = *(uint *)(iVar5 + 0x5c);
  if ((*(uint *)(iVar5 + 0x58) & 0x20) == 0) {
    if ((uVar4 & 0x20000) == 0) {
      *(undefined4 *)(iVar5 + 0x214) = 0;
      *(undefined4 *)(iVar5 + 0x218) = 0;
    }
    else if (*(int *)(iVar5 + 0x214) == 0) {
      if ((uVar4 & 0x40000) == 0) {
        *(undefined **)(iVar5 + 0x214) = &DAT_00f7319c;
        puVar2 = &DAT_00f7311c;
      }
      else {
        *(undefined **)(iVar5 + 0x214) = &DAT_00f73144;
        puVar2 = &DAT_00f73174;
      }
      *(undefined **)(iVar5 + 0x218) = puVar2;
    }
    if ((*(int *)(iVar5 + 0x21c) == 0) &&
       (puVar1 = (uint *)FUN_00f1aa94(0x24,1), puVar1 != (uint *)0x0)) {
      uVar3 = *(uint *)(iVar5 + 0x5c);
      puVar1[2] = *(uint *)(iVar5 + 0x94);
      uVar4 = *(uint *)(iVar5 + 0x58);
      *puVar1 = uVar3 & 0xfffbffff | 0x80000000;
      if ((uVar4 & 2) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = 2;
      }
      puVar1[5] = uVar4;
      puVar1[8] = (uint)&DAT_00f73198;
      *(uint **)(iVar5 + 0x21c) = puVar1;
    }
    puVar2 = *(undefined **)(iVar5 + 0x21c);
  }
  else {
    *(uint *)(iVar5 + 0x5c) = uVar4 | 0x20000;
    puVar2 = &DAT_00f731c0;
    if (*(int *)(iVar5 + 0x214) == 0) {
      *(undefined **)(iVar5 + 0x214) = &DAT_00f7319c;
      *(undefined **)(iVar5 + 0x218) = &DAT_00f7311c;
    }
  }
  FUN_00f38fcc(param_1,puVar2);
  return;
}
