// 功能：按描述符在 proc 的 refs_by_desc 红黑树中查找 binder_ref；若请求强引用而现有项只有弱引用则打印告警并触发 stop_on_user_error。
// 名称：binder_get_ref
// 地址：0xc060fa38
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int binder_get_ref(int param_1,uint param_2,int param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    return 0;
  }
  do {
    if (param_2 < *(uint *)(iVar1 + 0x28)) {
      iVar1 = *(int *)(iVar1 + 8);
    }
    else {
      if (param_2 <= *(uint *)(iVar1 + 0x28)) {
        if (param_3 == 0) {
          return iVar1 + -4;
        }
        if (*(int *)(iVar1 + 0x2c) != 0) {
          return iVar1 + -4;
        }
        printk(&DAT_c078183c);
        if (_DAT_c084bd64 == 0) {
          return 0;
        }
        _DAT_c084bd64 = 2;
        return 0;
      }
      iVar1 = *(int *)(iVar1 + 4);
    }
    if (iVar1 == 0) {
      return 0;
    }
  } while( true );
}
