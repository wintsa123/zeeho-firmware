// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63586、FUN_ram_02d1adfc、FUN_ram_02d637d6、FUN_ram_02e6869e、FUN_ram_02d1adb8，使用字符串 "[NFB] adjust block error, next data block rea…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d63c1c
// 地址：0x2d63c1c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63c1c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_1c;

  local_1c = 0;
  iVar1 = FUN_ram_02d63586(param_1,&local_1c);
  if (iVar1 < 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(local_1c + 0x18),0xffffffff);
  uVar2 = *(uint *)(local_1c + 0x14);
  uVar3 = uVar2 + 1;
  if (*(uint *)(local_1c + 8) < uVar3) {
    uVar4 = 0xfffffffb;
  }
  else if (*(int *)(local_1c + 0x10) + 1U < (uint)((int)uVar3 >> 0x10)) {
    uVar4 = 0xfffffff8;
  }
  else {
    iVar1 = *(int *)(local_1c + 0xc);
    *param_2 = 0;
    *param_2 = *(undefined1 *)(iVar1 + (uVar2 & 0xffff));
    uVar2 = *(int *)(local_1c + 0x14) + 1;
    *(uint *)(local_1c + 0x14) = uVar2;
    if (*(uint *)(local_1c + 8) < uVar2) {
      *(uint *)(local_1c + 0x14) = *(uint *)(local_1c + 8);
    }
    iVar1 = FUN_ram_02d637d6();
    if (iVar1 < 0) {
      FUN_ram_02e6869e("[NFB] adjust block error, next data block read err !\n");
    }
    uVar4 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(local_1c + 0x18));
  return uVar4;
}
