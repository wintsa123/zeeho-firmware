// 功能：清理对象删除后的 chunk 缓存引用：遍历 dev 的 chunk 缓存组链表，找到缓存项绑定的对象等于待删对象（或已失效），将其指针改为等价对象或清零，并更新双向链表。
// 名称：yaffs_remove_obj_callback
// 地址：0xc04ee2b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void yaffs_remove_obj_callback(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0xac);
  puVar3 = *(undefined4 **)(iVar2 + 0x28);
  do {
    while( true ) {
      if ((undefined4 *)(iVar2 + 0x28) == puVar3) {
        return;
      }
      iVar1 = puVar3[-1];
      if (puVar3 != (undefined4 *)&DAT_0000000c && iVar1 == param_1) break;
LAB_c04ee2ce:
      puVar3 = (undefined4 *)*puVar3;
    }
    if ((iVar1 == 0) || (iVar4 = puVar3[-2] + 0x68, iVar4 == *(int *)(puVar3[-2] + 0x68))) {
      puVar3[-1] = 0;
      goto LAB_c04ee2ce;
    }
    if (iVar4 == *(int *)(iVar1 + 0x20)) {
      puVar3[-1] = 0;
    }
    else {
      puVar3[-1] = *(int *)(iVar1 + 0x20) + -0x20;
    }
    puVar3 = (undefined4 *)*puVar3;
  } while( true );
}
