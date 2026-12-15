// 功能：__key_link_begin：为向 keyring 链接 key 做准备：写锁下调用 assoc_array_insert 预演插入，必要时检查/扩展 keyring 配额，返回编辑结构供后续提交。
// 名称：__key_link_begin
// 地址：0xc0500cc4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint __key_link_begin(int param_1,undefined4 *param_2,uint *param_3)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  if (param_2[2] == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0500d6a);
    (*pcVar1)();
  }
  if (*(undefined **)(param_1 + 0x48) != &DAT_c081a888) {
    return 0xffffffec;
  }
  down_write(param_1 + 0x14);
  uVar4 = *(uint *)(param_1 + 0x44);
  if ((int)(uVar4 << 0x1e) < 0) {
    uVar3 = 0xffffff80;
  }
  else {
    if ((undefined *)*param_2 == &DAT_c081a888) {
      down_write(&DAT_c081a8c8);
    }
    uVar2 = assoc_array_insert(param_1 + 0x5c,&DAT_c06dd4d0,param_2,0);
    if (uVar2 < 0xfffff001) {
      if ((*(int *)(uVar2 + 0x1c) != 0) ||
         (uVar3 = key_payload_reserve(param_1,*(ushort *)(param_1 + 0x3e) + 4), -1 < (int)uVar3)) {
        *param_3 = uVar2;
        return (uVar4 & 3) >> 1;
      }
      assoc_array_cancel_edit(uVar2);
    }
    else {
      uVar3 = uVar2;
    }
    if ((undefined *)*param_2 == &DAT_c081a888) {
      up_write(&DAT_c081a8c8);
    }
  }
  up_write(param_1 + 0x14);
  return uVar3;
}
