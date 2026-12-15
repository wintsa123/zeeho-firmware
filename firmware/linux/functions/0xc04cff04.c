// 功能：递归检查目标 config_item 是否位于当前目录树中：沿 dirent 子链表搜索，找到返回 0，空指针触发断言，未找到返回 -ENOENT。
// 名称：configfs_depend_prep
// 地址：0xc04cff04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 configfs_depend_prep(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 extraout_r2;
  int *piVar3;
  int iVar4;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cff50);
    (*pcVar1)();
  }
  iVar4 = *(int *)(param_1 + 100);
  if (iVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc04cff4e);
    (*pcVar1)();
  }
  if (*(int *)(iVar4 + 0x20) != param_2) {
    piVar3 = *(int **)(iVar4 + 0x10);
    while( true ) {
      if ((int *)(iVar4 + 0x10) == piVar3) {
        return 0xfffffffe;
      }
      if (((piVar3[7] & 0x502U) == 2) &&
         (iVar2 = configfs_depend_prep(piVar3[9],param_2,param_3,2,param_4), param_3 = extraout_r2,
         iVar2 == 0)) break;
      piVar3 = (int *)*piVar3;
    }
  }
  return 0;
}
