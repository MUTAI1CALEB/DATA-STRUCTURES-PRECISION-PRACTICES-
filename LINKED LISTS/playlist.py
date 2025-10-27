class Node:
    def __init__ (self, data):
        self.data = data
        self.next = None
    '''def __init__(self,song,artist):
            self.song = song
            self.artist = artist
            self.next = None
    '''

def createNewNode(data):
    newnode = Node(data)
    newnode.data = data
    newnode.next = None
    return newnode
def insertBeg(head, temp):
    temp.next = head
    head = temp
    return head
def insertEnd(head,temp):
    if (head == None):
        head = temp
        return head
    ptr = head
    while(ptr.next != None):
        ptr = ptr.next
    ptr.next = temp
    return head
def insertPos(head, temp, pos):
    ptr = head
    #pos = pos-1
    while(pos!=2):
        
        ptr = ptr.next
        pos -= 1
    temp.next = ptr.next
    ptr.next = temp
    return head
def printList(head):
    current = head
    while current:
        print(current.data, end="->")
        current = current.next
    print("None")

head = Node(10)
second = Node(20)

createNewNode(30)
#head = None
current = None
#n = int(input("Enter the number of node you want to add:\n"))
'''for i in range(n):
    data = int(input("Enter the data:\n"))
    temp = createNewNode(data)
    if(head == None):
        head = temp
        current = head
    else:
        current.next = temp
        current = current.next

print("Your created linked list is:")
printList(head)'''

head = insertBeg(head,  temp=createNewNode(67))
printList(head)
head = insertEnd(head, temp=createNewNode(89))
printList(head)
head = insertPos(head, temp=createNewNode(45), pos = 2)
printList(head)