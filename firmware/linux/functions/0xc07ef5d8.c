// 功能：设置 tcpmhash_entries。
// 名称：set_tcpmhash_entries
// 地址：0xc07ef5d8
// 组件：Linux
// 反编译器：Ghidra 12.2

bool set_tcpmhash_entries(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;

  bVar1 = false;
  if (param_1 != 0) {
    iVar2 = kstrtouint(param_1,0,&DAT_c084d220,param_4,param_4);
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
