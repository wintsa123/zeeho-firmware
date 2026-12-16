// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8727a、FUN_ram_02e6869e、FUN_ram_02d8457e，使用字符串 "_%d_ AUD,ID:%x,1stPts:%llx "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da36d4
// 地址：0x2da36d4
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da36d4(int param_1)

{
  char cVar1;
  int iVar2;
  int unaff_gp;
  undefined8 uVar3;

  cVar1 = *(char *)(unaff_gp + -0x1e370);
  if (((*(int *)(param_1 + 0x348) != -1) || (*(int *)(param_1 + 0x34c) != -1)) && (cVar1 != '\x01'))
  {
    *(int *)(param_1 + 0x350) = *(int *)(param_1 + 0x348);
    *(int *)(param_1 + 0x354) = *(int *)(param_1 + 0x34c);
  }
  *(undefined4 *)(param_1 + 0x348) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x34c) = 0xffffffff;
  if ((cVar1 == '\x01') && (param_1 == *(int *)(unaff_gp + -0x1a3c))) {
    uVar3 = *(undefined8 *)(param_1 + 0x350);
  }
  else {
    uVar3 = FUN_ram_02d8727a(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x390);
  *(undefined8 *)(param_1 + 0x390) = uVar3;
  if ((iVar2 == -1) && (*(int *)(param_1 + 0x394) == -1)) {
    *(uint *)(param_1 + 0x368) = *(uint *)(param_1 + 0x368) | 4;
    *(undefined1 *)(unaff_gp + -0x1e37a) = 1;
  }
  else if (*(int *)(unaff_gp + -0x1defc) == 0x80b) {
    FUN_ram_02e6869e("_%d_ AUD,ID:%x,1stPts:%llx\n",0x4a7,*(undefined4 *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x420) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x424) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x428) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x42c) = 0xffffffff;
  FUN_ram_02d8457e(param_1,0);
  return;
}
