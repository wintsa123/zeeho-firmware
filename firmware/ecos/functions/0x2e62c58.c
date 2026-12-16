// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6339a、FUN_ram_02e645a8、FUN_ram_02e6869e、FUN_ram_02e62a18、FUN_ram_02e67faa，根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e62c58
// 地址：0x2e62c58
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e62c58(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int unaff_gp;
  uint *local_1c;

  local_1c = param_3;
  FUN_ram_02e6339a(unaff_gp + -0x25a5c,unaff_gp + -0x252c8,param_2);
  piVar4 = (int *)(unaff_gp + 0x21a58 + param_1 * 0x58);
  if (param_2 == 0x1001) {
    uVar1 = FUN_ram_02e645a8(*piVar4,piVar4[1],(short)piVar4[2],*local_1c,(short)local_1c[2],
                             local_1c[1]);
    return uVar1;
  }
  if (param_2 == 0x1003) {
    if (piVar4[3] == 0) {
      FUN_ram_02e6869e(unaff_gp + -0x25b88,unaff_gp + -0x25a48,0x22);
    }
    else {
      uVar3 = piVar4[5];
      if (uVar3 < (uint)piVar4[4]) {
        *local_1c = uVar3 >> 0xb;
        uVar2 = (uVar3 >> 0xb) + piVar4[3];
        if ((uVar3 & 0x7ff) == 0) {
          *local_1c = uVar2;
          return 0;
        }
        *local_1c = uVar2 + 1;
        return 0;
      }
      FUN_ram_02e6869e(unaff_gp + -0x25a38,unaff_gp + -0x25a48,0x28);
    }
  }
  else {
    if (param_2 == 0x1004) {
      uVar1 = FUN_ram_02e62a18(param_1,local_1c);
      return uVar1;
    }
    if (param_2 == 0x1005) {
      uVar1 = FUN_ram_02e67faa(*(undefined4 *)(unaff_gp + 0x210f0 + *piVar4 * 0x34),0x300a,&local_1c
                               ,0);
      return uVar1;
    }
  }
  return 0xffffffff;
}
