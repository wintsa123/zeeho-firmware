// 功能：按名称与 revision 查找已注册 xt match：持协议族锁遍历 match 链表，strcmp 匹配名称且 rev 字段（+0x25）相等后 try_module_get，成功返回 match 指针，否则继续查找并最终返回 -ENOENT。
// 名称：xt_find_match
// 地址：0xc064d500
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * xt_find_match(int param_1,char *param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  while( true ) {
    piVar5 = (int *)0xfffffffe;
    iVar4 = param_1 * 0x1c;
    mutex_lock(_DAT_c084d0cc + iVar4);
    piVar1 = (int *)(_DAT_c084d0cc + iVar4 + 0xc);
    piVar3 = (int *)*piVar1;
    if (piVar3 != piVar1) {
      do {
        iVar2 = strcmp((char *)(piVar3 + 2),param_2);
        if (iVar2 == 0) {
          if (*(byte *)((int)piVar3 + 0x25) == param_3) {
            iVar2 = try_module_get(piVar3[0xd]);
            if (iVar2 != 0) {
              mutex_unlock(_DAT_c084d0cc + iVar4);
              return piVar3;
            }
          }
          else {
            piVar5 = (int *)0xffffffa5;
          }
        }
        piVar3 = (int *)*piVar3;
      } while (piVar3 != (int *)(_DAT_c084d0cc + iVar4 + 0xc));
    }
    mutex_unlock();
    if (param_1 == 0) break;
    param_1 = 0;
  }
  return piVar5;
}
