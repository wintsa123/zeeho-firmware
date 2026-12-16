// 功能：unix 套接字创建入口：校验 type 后调用 unix_create1 并设置默认状态。
// 名称：unix_create
// 地址：0xc0695e18
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_create(undefined4 param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if (1 < param_3) {
    return 0xffffffa3;
  }
  *param_2 = 1;
  switch(*(undefined2 *)(param_2 + 1)) {
  case 1:
    param_2[6] = &DAT_c06fb2c4;
    break;
  case 3:
    *(undefined2 *)(param_2 + 1) = 2;
  case 2:
    param_2[6] = &DAT_c06fb31c;
    break;
  default:
    return 0xffffffa2;
  case 5:
    param_2[6] = &DAT_c06fb374;
  }
  iVar1 = unix_create1(param_1,param_2,param_4);
  if (iVar1 == 0) {
    uVar2 = 0xfffffff4;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
