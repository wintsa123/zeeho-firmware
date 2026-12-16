// 功能：dentry_path：把 dentry 相对路径写入缓冲（不带 mount 前缀），内部用只读名快照并调用 __dentry_path；缓冲不足时返回错误指针。
// 名称：dentry_path
// 地址：0xc04a1f68
// 组件：Linux
// 反编译器：Ghidra 12.2

uint dentry_path(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  if ((*(int *)(param_1 + 0xc) == 0) && (param_1 != *(int *)(param_1 + 0x10))) {
    iVar4 = param_3 + -10;
    if (-1 < iVar4) {
      param_3 = param_3 + -9;
      puVar3 = (undefined1 *)(param_2 + iVar4);
      builtin_strncpy((char *)(param_2 + iVar4),"//de",4);
      builtin_strncpy(puVar3 + 4,"leted",6);
      if (1 < param_3) {
        puVar2 = (undefined1 *)(uint)(puVar3 != (undefined1 *)0x0);
        goto LAB_c04a1f7c;
      }
    }
  }
  else if (1 < param_3) {
    puVar2 = (undefined1 *)0x0;
    puVar3 = puVar2;
LAB_c04a1f7c:
    uVar1 = __dentry_path_part_0(param_1,param_2,param_3,param_1,param_4);
    if (((uint)puVar2 & (uint)(uVar1 < 0xfffff001)) != 0) {
      *puVar3 = 0x2f;
    }
    return uVar1;
  }
  return 0xffffffdc;
}
