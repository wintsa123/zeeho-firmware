// 功能：显示 nodes_of_bank。
// 名称：show_nodes_of_bank
// 地址：0xc0415de4
// 组件：Linux
// 反编译器：Ghidra 12.2

void show_nodes_of_bank(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;

  mutex_lock(&DAT_c08056f8);
  if ((undefined4 **)DAT_c0805704 == &DAT_c0805704) {
    iVar4 = 0;
  }
  else {
    uVar1 = param_1[1];
    iVar4 = 0;
    puVar3 = DAT_c0805704;
    do {
      uVar2 = puVar3[2];
      if ((*param_1 <= uVar2) && (uVar2 < *param_1 + uVar1)) {
        if (puVar3[6] == 0) {
          printk(&DAT_c074a8f8,uVar2,uVar2 + puVar3[4],puVar3[5],puVar3[0xe],puVar3[0xf],puVar3[3],
                 puVar3[4]);
        }
        else {
          printk(&DAT_c074a924,uVar2,uVar2 + puVar3[4],puVar3[0xe],puVar3[0xf],puVar3[3],puVar3[4]);
        }
        uVar1 = param_1[1];
        iVar4 = iVar4 + puVar3[4];
      }
      puVar3 = (undefined4 *)*puVar3;
    } while ((undefined4 **)puVar3 != &DAT_c0805704);
  }
  printk(&DAT_c074a950,iVar4,param_1[1]);
  mutex_unlock(&DAT_c08056f8);
  return;
}
