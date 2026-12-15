// 功能：添加或删除接口相关的“魔术”前缀/主机路由：根据传入类型构造fib_config并调用fib_new_table、fib_table_insert或fib_table_delete。
// 名称：fib_magic
// 地址：0xc067cb64
// 组件：Linux
// 反编译器：Ghidra 12.2

void fib_magic(int param_1,int param_2,undefined4 param_3,undefined1 param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_70 [2];
  undefined1 uStack_6e;
  undefined1 uStack_6d;
  undefined1 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_50;
  undefined4 uStack_38;
  undefined4 *puStack_30;

  piVar2 = *(int **)(param_5 + 0xc);
  mmioset(auStack_70,0,0x50);
  uStack_50 = *(undefined4 *)(param_5 + 0x18);
  uStack_6c = (undefined1)param_2;
  uStack_6e = 2;
  puStack_30 = &DAT_c082e2c8;
  uStack_5c = *(undefined4 *)(*piVar2 + 0xc0);
  uStack_38 = 0xc00;
  auStack_70[0] = param_4;
  uStack_64 = param_3;
  if (param_2 == 1) {
    iVar1 = fib_new_table(&DAT_c082e2c8,0xfe);
    if (iVar1 == 0) {
      return;
    }
    uStack_68 = *(undefined4 *)(iVar1 + 8);
    uStack_6d = 0xfd;
  }
  else {
    iVar1 = fib_new_table(&DAT_c082e2c8,0xff);
    if (iVar1 == 0) {
      return;
    }
    uStack_68 = *(undefined4 *)(iVar1 + 8);
    if (param_2 == 2) {
      uStack_6d = 0xfe;
    }
    else {
      uStack_6d = 0xfd;
    }
  }
  if (param_1 == 0x18) {
    fib_table_insert(&DAT_c082e2c8,iVar1,auStack_70);
    return;
  }
  fib_table_delete();
  return;
}
