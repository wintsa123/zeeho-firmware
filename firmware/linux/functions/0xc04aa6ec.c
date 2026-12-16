// 功能：读取 simple_attr 文件：若 attr->get 回调为空返回 -EACCES；mutex_lock_interruptible 加锁后，当文件偏移为 0 时调用 get 回调从 inode 私有数据取值，并用 scnprintf 按 attr->fmt 格式化到 24 字节缓冲；否则直接复用已缓冲的字符串；最后经 simple_read_from_buffer 拷贝给用户并解锁返回。
// 名称：simple_attr_read
// 地址：0xc04aa6ec
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_attr_read(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  size_t sVar2;
  int *piVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;

  piVar3 = *(int **)(param_1 + 0x78);
  if (*piVar3 == 0) {
    return -0xd;
  }
  iVar1 = mutex_lock_interruptible(piVar3 + 0x10);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_4[1] == 0 && *param_4 == 0) {
    iVar1 = (*(code *)*piVar3)(piVar3[0xe],&uStack_28);
    if (iVar1 != 0) goto LAB_c04aa72e;
    sVar2 = scnprintf(piVar3 + 2,0x18,piVar3[0xf],uStack_28,uStack_28,uStack_24);
  }
  else {
    sVar2 = strlen((char *)(piVar3 + 2));
  }
  iVar1 = simple_read_from_buffer(param_2,param_3,param_4,piVar3 + 2,sVar2);
LAB_c04aa72e:
  mutex_unlock(piVar3 + 0x10);
  return iVar1;
}
