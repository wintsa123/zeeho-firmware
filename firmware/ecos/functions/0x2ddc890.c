// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02ddc7a4，使用字符串 "bad size %d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02ddc890
// 地址：0x2ddc890
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02ddc890(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;

  if (param_2 < 0x98) {
    FUN_ram_02e6869e("bad size %d\n");
    uVar2 = 0xffffffff;
  }
  else if (((uint)*(byte *)(param_1 + 0x93) << 0x18 |
           (uint)*(byte *)(param_1 + 0x91) << 8 | (uint)*(byte *)(param_1 + 0x92) << 0x10 |
           (uint)*(byte *)(param_1 + 0x90)) == 0x73646174) {
    for (pbVar3 = (byte *)(param_1 + 0x94); pbVar3 < (byte *)(param_2 + param_1);
        pbVar3 = pbVar3 + uVar1 + 4) {
      uVar1 = (uint)pbVar3[2] << 8 |
              (uint)*pbVar3 << 0x18 | (uint)pbVar3[1] << 0x10 | (uint)pbVar3[3];
      if (uVar1 == 0xc000000) {
        if (((uint)pbVar3[7] << 0x18 |
            (uint)pbVar3[5] << 8 | (uint)pbVar3[6] << 0x10 | (uint)pbVar3[4]) == 0x6e736d70) {
          FUN_ram_02e6869e("found sps pps\n");
          uVar2 = FUN_ram_02ddc7a4(pbVar3,(param_2 + param_1) - (int)pbVar3,param_3,param_4);
          return uVar2;
        }
      }
      else if (uVar1 == 0) break;
    }
    FUN_ram_02e6869e("exit\n");
    uVar2 = 0xfffffffd;
  }
  else {
    FUN_ram_02e6869e("not sdat\n");
    uVar2 = 0xfffffffe;
  }
  return uVar2;
}
