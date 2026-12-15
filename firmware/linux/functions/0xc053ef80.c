// 功能：应用一次 assoc_array 编辑：按编辑记录逐项写回前驱/替换/删除/新建节点到父节点槽位，最后用 call_rcu_sched 延迟释放旧节点。
// 名称：assoc_array_apply_edit
// 地址：0xc053ef80
// 组件：Linux
// 反编译器：Ghidra 12.2

void assoc_array_apply_edit(int param_1)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint *puVar4;

  if (*(undefined4 **)(param_1 + 0x18) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x14);
  }
  if (*(undefined1 **)(param_1 + 0x90) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 0x90) = *(undefined1 *)(param_1 + 0x94);
  }
  puVar3 = (undefined4 *)(param_1 + 0x30);
  do {
    puVar3 = puVar3 + 1;
    if ((undefined4 *)*puVar3 != (undefined4 *)0x0) {
      *(undefined4 *)*puVar3 = *(undefined4 *)(param_1 + 0x74);
    }
  } while ((undefined4 *)(param_1 + 0x70) != puVar3);
  if (*(undefined4 **)(param_1 + 0x80) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x80) = *(undefined4 *)(param_1 + 0x84);
  }
  if (*(undefined4 **)(param_1 + 0x88) != (undefined4 *)0x0) {
    **(undefined4 **)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x8c);
  }
  if (**(int **)(param_1 + 8) == 0) {
    (*(int **)(param_1 + 8))[1] = 0;
  }
  else {
    puVar4 = *(uint **)(param_1 + 0x78);
    if (puVar4 != (uint *)0x0) {
      uVar2 = *puVar4;
      puVar4[0x12] = puVar4[0x12] + *(int *)(param_1 + 0x7c);
      while (uVar2 != 0) {
        if ((int)(uVar2 << 0x1e) < 0) {
          uVar2 = *(uint *)(uVar2 & 0xfffffffc);
          if (uVar2 == 0) break;
          if ((int)(uVar2 << 0x1e) < 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(2,0xc053effe);
            (*pcVar1)();
          }
        }
        puVar4 = (uint *)(uVar2 & 0xfffffffc);
        uVar2 = *puVar4;
        puVar4[0x12] = puVar4[0x12] + *(int *)(param_1 + 0x7c);
      }
      *(int *)(*(int *)(param_1 + 8) + 4) =
           *(int *)(*(int *)(param_1 + 8) + 4) + *(int *)(param_1 + 0x7c);
      call_rcu_sched(param_1,0xc053ee81);
      return;
    }
  }
  call_rcu_sched(param_1,0xc053ee81);
  return;
}
