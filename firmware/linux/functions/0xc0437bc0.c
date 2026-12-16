// 功能：设置 next_entity。
// 名称：set_next_entity
// 地址：0xc0437bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void set_next_entity(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(param_2 + 0x1c) != 0) {
    iVar2 = param_2 + 8;
    if (*(int *)(param_1 + 0x2c) == iVar2) {
      uVar1 = rb_next(iVar2);
      *(undefined4 *)(param_1 + 0x2c) = uVar1;
    }
    rb_erase(iVar2,param_1 + 0x28);
    if (DAT_c080a3b0 != (undefined4 *)0x0) {
      iVar2 = *(int *)(*(int *)(param_2 + 0x50) + 0x40);
      (*(code *)*DAT_c080a3b0)
                (DAT_c080a3b0,(code *)*DAT_c080a3b0,*(undefined4 *)(iVar2 + 0x470),
                 *(undefined4 *)(iVar2 + 0x474),0);
    }
  }
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x47c);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x478);
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  *(int *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_2 + 0x38) = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x3c) = *(undefined4 *)(param_2 + 0x2c);
  return;
}
