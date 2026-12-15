// 功能：删除 component master：持锁查找匹配的 master，若已启动则先拆解再释放并解除哨兵链接。
// 名称：component_master_del
// 地址：0xc05827d4
// 组件：Linux
// 反编译器：Ghidra 12.2

void component_master_del(int param_1,int param_2)

{
  undefined4 *puVar1;

  mutex_lock(&DAT_c08214a0);
  puVar1 = DAT_c08214ac;
  if ((undefined4 **)DAT_c08214ac != &DAT_c08214ac) {
    do {
      if ((param_1 == puVar1[4]) && ((param_2 == 0 || (param_2 == puVar1[3])))) {
        if (puVar1 != (undefined4 *)0x0) {
          if (*(char *)(puVar1 + 2) != '\0') {
            take_down_master_part_0(puVar1);
          }
          free_master(puVar1);
        }
        break;
      }
      puVar1 = (undefined4 *)*puVar1;
    } while ((undefined4 **)puVar1 != &DAT_c08214ac);
  }
  mutex_unlock(&DAT_c08214a0);
  return;
}
