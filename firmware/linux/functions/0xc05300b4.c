// 功能：初始化 kobject 后添加：组合 kobject_init 与带名称的注册流程
// 名称：kobject_init_and_add
// 地址：0xc05300b4
// 组件：Linux
// 反编译器：Ghidra 12.2

int kobject_init_and_add
              (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined1 param_5)

{
  int iVar1;
  undefined1 uStack00000000;

  kobject_init();
  iVar1 = kobject_set_name_vargs(param_1,param_4,&param_5);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    iVar1 = kobject_add_internal(param_1);
  }
  else {
    printk(&DAT_c07619dc);
  }
  return iVar1;
}
