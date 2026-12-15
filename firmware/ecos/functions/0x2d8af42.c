// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8a052、FUN_ram_02d8a10c、FUN_ram_02d89920、FUN_ram_02d8de60、FUN_ram_02e6869e，使用字符串 "@ %s:%d, VC1 codec ... "，并访问全局量 LAB_ram_02d8b024，根据条件分支处理。
// 名称：FUN_ram_02d8af42
// 地址：0x2d8af42
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8af42(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_28;
  undefined1 auStack_24 [4];

  iVar3 = *(int *)(param_1 + 0xc);
  *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) & 0xfffffffd;
  if (((*(int *)(param_3 + 0xc) == 1) && (*(int *)(iVar3 + 0x178) != 0)) &&
     (FUN_ram_02d8a052(), *(int *)(iVar3 + 0x188) == 1)) {
    FUN_ram_02d8a10c(param_1);
  }
  iVar2 = *(int *)(param_3 + 0x2c);
  *(int *)(iVar3 + 0x2c) = param_2;
  if (iVar2 == -1) {
    *(undefined4 *)(param_3 + 0x2c) = 0xe0;
  }
  FUN_ram_02d89920(param_1,param_2);
  iVar2 = *(int *)(param_3 + 0x28);
  if (iVar2 - 2U < 2) {
    iVar2 = FUN_ram_02d8de60(param_2,0,1);
  }
  else {
    if (iVar2 != 5) {
      if (iVar2 != 6) {
        return -2;
      }
      FUN_ram_02e6869e("@ %s:%d, VC1 codec ...\n","MPEG_OpenVideoStream",0x1811);
      iVar2 = FUN_ram_02da6bde(param_2,0);
      if (iVar2 != 0) {
        return iVar2;
      }
      iVar2 = FUN_ram_02da6024(param_2,0x780,0x438,2);
      if (iVar2 == 0) {
        return -0x10;
      }
      FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
      if (local_28 == 3) {
        iVar3 = FUN_ram_02da5edc(param_2);
        if (iVar3 == 0) {
          return -0xf;
        }
        FUN_ram_02e6869e("destroy vc1 fail!\n");
        return -0xf;
      }
      goto LAB_ram_02d8b024;
    }
    if ((*(uint *)(param_2 + 0x14c) & 4) == 0) {
      uVar1 = 0;
    }
    else if ((*(uint *)(param_2 + 0x14c) >> 4 & 1) == 0) {
      uVar1 = 4;
    }
    else {
      uVar1 = 6;
    }
    iVar2 = FUN_ram_02d97ac0(param_2,uVar1);
  }
  if (iVar2 != 0) {
    return iVar2;
  }
LAB_ram_02d8b024:
  FUN_ram_02d7f3a0(param_2,&local_28,auStack_24);
  if (local_28 == 3) {
    return -0xf;
  }
  *(uint *)(iVar3 + -0x8c) = *(uint *)(iVar3 + -0x8c) | 2;
  return 0;
}
