// 功能：sysfs 普通文本属性 write 包装：从 kobj/attr 取得 store 回调，count==0 返回 0；否则通过函数指针调用 attr->store(kobj,attr,buf,count) 并返回其返回值。
// 名称：sysfs_kf_write
// 地址：0xc04ce594
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysfs_kf_write(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(*(int *)(*param_1 + 8) + 0x40);
  iVar3 = *(int *)(iVar1 + 0x14);
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 4);
  }
  if (param_3 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04ce5b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar4 + 4))(iVar1,*(undefined4 *)(*param_1 + 0x40),param_2);
  return uVar2;
}
