// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d97ac0、FUN_ram_02d7e336、FUN_ram_02d97940、FUN_ram_02d7f3a0、FUN_ram_02e6869e，使用字符串 "Unsupport format found in H264_ExtHrdInit() ,…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d8b2fe
// 地址：0x2d8b2fe
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d8b2fe(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int local_20;
  undefined4 local_1c;

  param_1[1] = 0;
  *param_1 = param_5;
  param_1[2] = param_6;
  iVar1 = FUN_ram_02d97ac0(param_2,5);
  if (iVar1 == 0) {
    FUN_ram_02d7e336(param_2,param_6,1);
    iVar1 = FUN_ram_02d97940(param_1,param_2,param_3,param_4);
    FUN_ram_02d7f3a0(param_2,&local_20,&local_1c);
    if (local_20 == 3) {
      FUN_ram_02e6869e("Unsupport format found in H264_ExtHrdInit() , DESTROY RESOURCE!!! , status:%d\n"
                       ,local_1c);
      FUN_ram_02d979e4(param_2);
      return -0xf;
    }
  }
  return iVar1;
}
