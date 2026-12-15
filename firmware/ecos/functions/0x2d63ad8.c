// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d63586、FUN_ram_02d1adfc、FUN_ram_02d10b6c、FUN_ram_02d637d6、FUN_ram_02e6869e，使用字符串 "[NFB] adjust block error, next data block rea…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d63ad8
// 地址：0x2d63ad8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d63ad8(undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  int local_24;

  local_24 = 0;
  iVar1 = FUN_ram_02d63586(param_1,&local_24);
  if (iVar1 < 0) {
    return 0xfffffffd;
  }
  FUN_ram_02d1adfc(*(undefined4 *)(local_24 + 0x18),0xffffffff);
  iVar1 = local_24;
  uVar2 = *(uint *)(local_24 + 0x14) + 4;
  if (*(uint *)(local_24 + 8) < uVar2) {
    uVar3 = 0xfffffffb;
  }
  else if (*(int *)(local_24 + 0x10) + 1U < (uint)((int)uVar2 >> 0x10)) {
    uVar3 = 0xfffffff8;
  }
  else {
    pbVar4 = (byte *)((*(uint *)(local_24 + 0x14) & 0xffff) + *(int *)(local_24 + 0xc));
    FUN_ram_02d10b6c(param_2,0,4);
    *param_2 = (uint)pbVar4[1] << 0x10 | (uint)pbVar4[2] << 8 | (uint)pbVar4[3] |
               (uint)*pbVar4 << 0x18;
    uVar2 = *(int *)(iVar1 + 0x14) + 4;
    *(uint *)(iVar1 + 0x14) = uVar2;
    if (*(uint *)(iVar1 + 8) < uVar2) {
      *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 8);
    }
    iVar1 = FUN_ram_02d637d6(iVar1);
    if (iVar1 < 0) {
      FUN_ram_02e6869e("[NFB] adjust block error, next data block read err !\n");
    }
    uVar3 = 0;
  }
  FUN_ram_02d1adb8(*(undefined4 *)(local_24 + 0x18));
  return uVar3;
}
