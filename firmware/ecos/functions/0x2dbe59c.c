// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1bb36、FUN_ram_02e46b16、FUN_ram_02d1bb26，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbe59c
// 地址：0x2dbe59c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbe59c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  uVar1 = FUN_ram_02d1bb36();
  uVar2 = FUN_ram_02e46b16(param_1 + *(int *)(param_1 + 0x4c90) * 0x318 + 0xc);
  uVar3 = FUN_ram_02e46b16(param_1 + *(int *)(param_1 + 0x4c90) * 0x318 + 0x10);
  if ((uVar3 <= uVar2) || (uVar3 = uVar3 - uVar2, 180000 < uVar3)) {
    uVar3 = 0;
  }
  uVar2 = FUN_ram_02e46b16(param_1 + *(int *)(param_1 + 0x4c90) * 0x318 + 0x18);
  if ((uVar2 & 0xc0) == 0x40) {
    iVar4 = 0x19;
  }
  else {
    iVar4 = 0x1e;
  }
  uVar2 = *(uint *)(param_1 + *(int *)(param_1 + 0x4c90) * 0x318 + 0x18);
  if (uVar2 >> 0x1e == 1) {
    uVar6 = 0x19;
  }
  else {
    uVar6 = 0x1e;
  }
  uVar5 = (uVar2 >> 0x18 & 0xf) + (uVar2 >> 0x1c & 3) * 10 + (uVar3 * iVar4) / 90000 +
          uVar6 * ((uVar2 >> 0x10 & 0xf) + (uVar2 >> 0x14 & 0xf) * 10 +
                   ((uVar2 & 0xf) + (uVar2 >> 4 & 0xf) * 10) * 0xe10 +
                  ((uVar2 >> 8 & 0xf) + (uVar2 >> 0xc & 0xf) * 10) * 0x3c);
  uVar3 = uVar5 / uVar6;
  uVar5 = uVar5 % uVar6;
  uVar6 = (uVar3 / 0x3c) % 0x3c;
  *(uint *)(param_1 + *(int *)(param_1 + 0x4c90) * 0x318 + 0x18) =
       (uVar3 / 0xe10) % 10 | uVar5 % 10 << 0x18 | (uVar2 >> 0x1e) << 0x1e | uVar5 / 10 << 0x1c |
       (uVar3 / 0xe10) / 10 << 4 | (uVar3 % 0x3c) % 10 << 0x10 | (uVar3 % 0x3c) / 10 << 0x14 |
       uVar6 % 10 << 8 | uVar6 / 10 << 0xc;
  FUN_ram_02d1bb26(uVar1);
  return;
}
