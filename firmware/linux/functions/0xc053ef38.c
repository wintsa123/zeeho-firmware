// 功能：为挂起的插入操作设置新对象：把对象指针写入编辑记录的 new_object 字段，非插入状态时 software_udf 触发 BUG。
// 名称：assoc_array_insert_set_object
// 地址：0xc053ef38
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_insert_set_object(int param_1,int param_2)

{
  code *pcVar1;

  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053ef3e);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0x14) = param_2;
  return;
}
