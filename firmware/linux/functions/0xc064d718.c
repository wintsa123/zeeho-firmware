// 功能：按协议族与名称查找 xt 表并增加模块引用：持协议族锁遍历表链表 strcmp 匹配名称并 try_module_get；非 init_net 时调用表模板的 netns 初始化回调建立命名空间私有表，失败释放模块引用并返回 NULL。
// 名称：xt_find_table_lock
// 地址：0xc064d718
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * xt_find_table_lock(undefined4 *param_1,int param_2,char *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;

  iVar2 = param_2 + 200;
  iVar5 = param_2 * 0x1c;
  mutex_lock(_DAT_c084d0cc + iVar5);
  for (puVar3 = (undefined4 *)param_1[param_2 * 2 + 400]; param_1 + iVar2 * 2 != puVar3;
      puVar3 = (undefined4 *)*puVar3) {
    iVar1 = strcmp((char *)(puVar3 + 8),param_3);
    if ((iVar1 == 0) && (iVar1 = try_module_get(puVar3[4]), iVar1 != 0)) {
      return puVar3;
    }
  }
  if (param_1 != &DAT_c082e2c8) {
    for (puVar3 = (undefined4 *)(&DAT_c082e2c8)[iVar2 * 2]; &DAT_c082e2c8 + iVar2 * 2 != puVar3;
        puVar3 = (undefined4 *)*puVar3) {
      iVar1 = strcmp((char *)(puVar3 + 8),param_3);
      if (iVar1 == 0) {
        iVar1 = try_module_get(puVar3[4]);
        if (iVar1 == 0) {
          mutex_unlock(_DAT_c084d0cc + iVar5);
          return (undefined4 *)0x0;
        }
        mutex_unlock(_DAT_c084d0cc + iVar5);
        iVar1 = (*(code *)puVar3[7])(param_1);
        if (iVar1 != 0) {
          module_put(puVar3[4]);
          return (undefined4 *)0x0;
        }
        mutex_lock(_DAT_c084d0cc + iVar5);
        if (puVar3 != (undefined4 *)0x0) {
          puVar4 = (undefined4 *)param_1[param_2 * 2 + 400];
          while( true ) {
            if (param_1 + iVar2 * 2 == puVar4) {
              module_put(puVar3[4]);
              mutex_unlock(_DAT_c084d0cc + iVar5);
              return (undefined4 *)0x0;
            }
            iVar1 = strcmp((char *)(puVar4 + 8),param_3);
            if (iVar1 == 0) break;
            puVar4 = (undefined4 *)*puVar4;
          }
          return puVar4;
        }
        break;
      }
    }
  }
  mutex_unlock(_DAT_c084d0cc + iVar5);
  return (undefined4 *)0x0;
}
