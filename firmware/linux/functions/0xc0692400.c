// 功能：复制 to_user_state_extra。
// 名称：copy_to_user_state_extra
// 地址：0xc0692400
// 组件：Linux
// 反编译器：Ghidra 12.2

int copy_to_user_state_extra(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *__src;
  int iStack_20;
  undefined4 uStack_1c;

  copy_to_user_state();
  if ((*(int *)(param_1 + 0xb4) != 0) &&
     (iStack_20 = *(int *)(param_1 + 0xb4), iVar1 = nla_put(param_3,0x18,4,&iStack_20), iVar1 != 0))
  {
    return iVar1;
  }
  if ((*(int *)(param_1 + 0x110) == 0) || (iVar1 = nla_put(param_3,0xe,0x10), iVar1 == 0)) {
    if (*(int *)(param_1 + 0x1dc) == 0) {
      iVar1 = *(int *)(param_1 + 0x104);
    }
    else {
      uStack_1c = 0;
      iStack_20 = *(int *)(param_1 + 0x1dc);
      iVar1 = nla_put_64bit(param_3,0xf,8,&iStack_20,0x1b);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = *(int *)(param_1 + 0x104);
    }
    if ((iVar1 == 0) ||
       (iVar1 = nla_put(param_3,0x12,(*(int *)(iVar1 + 0x40) + 7U >> 3) + 0x48), iVar1 == 0)) {
      __src = *(char **)(param_1 + 0xf8);
      if (__src != (char *)0x0) {
        iVar1 = nla_reserve(param_3,1,(*(int *)(__src + 0x40) + 7U >> 3) + 0x44);
        if (iVar1 == 0) {
          return -0x5a;
        }
        strncpy((char *)(iVar1 + 4),__src,0x40);
        mmiocpy((void *)(iVar1 + 0x48),__src + 0x48,*(int *)(__src + 0x40) + 7U >> 3);
        *(undefined4 *)(iVar1 + 0x44) = *(undefined4 *)(__src + 0x40);
        iVar1 = nla_put(param_3,0x14,(*(int *)(*(int *)(param_1 + 0xf8) + 0x40) + 7U >> 3) + 0x48);
        if (iVar1 != 0) {
          return iVar1;
        }
      }
      if ((((((*(int *)(param_1 + 0xfc) == 0) ||
             (iVar1 = nla_put(param_3,2,(*(int *)(*(int *)(param_1 + 0xfc) + 0x40) + 7U >> 3) + 0x44
                             ), iVar1 == 0)) &&
            ((*(int *)(param_1 + 0x100) == 0 || (iVar1 = nla_put(param_3,3,0x44), iVar1 == 0)))) &&
           ((*(int *)(param_1 + 0x10c) == 0 || (iVar1 = nla_put(param_3,4,0x18), iVar1 == 0)))) &&
          ((*(int *)(param_1 + 0x74) == 0 ||
           (iStack_20 = *(int *)(param_1 + 0x74), iVar1 = nla_put(param_3,0x16,4,&iStack_20),
           iVar1 == 0)))) &&
         ((*(int *)(param_1 + 0x6c) == 0 && *(int *)(param_1 + 0x70) == 0 ||
          (iVar1 = nla_put(param_3,0x15,8,param_1 + 0x6c), iVar1 == 0)))) {
        if (*(int **)(param_1 + 0x128) == (int *)0x0) {
          iVar1 = nla_put(param_3,10,0xc,param_1 + 0x11c);
        }
        else {
          iVar1 = nla_put(param_3,0x17,(**(int **)(param_1 + 0x128) + 6) * 4);
        }
        if ((iVar1 == 0) && (*(int *)(param_1 + 0x1f0) != 0)) {
          iVar1 = copy_sec_ctx(*(int *)(param_1 + 0x1f0),param_3);
        }
      }
    }
  }
  return iVar1;
}
